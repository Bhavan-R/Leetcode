import java.util.PriorityQueue;

class Solution {
    private static class Node {
        long val;
        int id;
        Node prev, next;
        boolean removed = false;

        Node(long val, int id) {
            this.val = val;
            this.id = id;
        }
    }

    private static class Pair implements Comparable<Pair> {
        long sum;
        int leftId;
        Node left, right;

        Pair(long sum, int leftId, Node left, Node right) {
            this.sum = sum;
            this.leftId = leftId;
            this.left = left;
            this.right = right;
        }

        @Override
        public int compareTo(Pair o) {
            if (this.sum != o.sum) {
                return Long.compare(this.sum, o.sum);
            }
            return Integer.compare(this.leftId, o.leftId);
        }
    }

    public int minimumPairRemoval(int[] nums) {
        int n = nums.length;
        if (n <= 1) return 0;

        Node[] nodes = new Node[n];
        for (int i = 0; i < n; i++) {
            nodes[i] = new Node(nums[i], i);
        }
        for (int i = 0; i < n; i++) {
            if (i > 0) nodes[i].prev = nodes[i - 1];
            if (i < n - 1) nodes[i].next = nodes[i + 1];
        }

        PriorityQueue<Pair> pq = new PriorityQueue<>();
        int unsortedCount = 0;

        for (int i = 0; i < n - 1; i++) {
            pq.offer(new Pair((long) nodes[i].val + nodes[i + 1].val, nodes[i].id, nodes[i], nodes[i + 1]));
            if (nodes[i].val > nodes[i + 1].val) {
                unsortedCount++;
            }
        }

        int operations = 0;

        while (unsortedCount > 0 && !pq.isEmpty()) {
            Pair curr = pq.poll();
            Node u = curr.left;
            Node v = curr.right;

            // Check if nodes are removed, separated, OR if the pair's sum is stale
            if (u.removed || v.removed || u.next != v || curr.sum != u.val + v.val) {
                continue;
            }

            if (u.prev != null && u.prev.val > u.val) unsortedCount--;
            if (u.val > v.val) unsortedCount--;
            if (v.next != null && v.val > v.next.val) unsortedCount--;

            u.val = u.val + v.val;
            v.removed = true;
            u.next = v.next;
            if (v.next != null) {
                v.next.prev = u;
            }

            if (u.prev != null && u.prev.val > u.val) unsortedCount++;
            if (u.next != null && u.val > u.next.val) unsortedCount++;

            operations++;

            if (u.prev != null) {
                pq.offer(new Pair(u.prev.val + u.val, u.prev.id, u.prev, u));
            }
            if (u.next != null) {
                pq.offer(new Pair(u.val + u.next.val, u.id, u, u.next));
            }
        }

        return operations;
    }
}