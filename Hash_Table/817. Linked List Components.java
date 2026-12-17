import java.util.*;

class ListNode {
    int val;
    ListNode next;

    ListNode(int val) {
        this.val = val;
        this.next = null;
    }
}

class Solution {
    public int numComponents(ListNode head, int[] nums) {
        HashSet<Integer> set = new HashSet<>();

        for (int n : nums) {
            set.add(n);
        }

        int count = 0;
        ListNode curr = head;

        while (curr != null) {
            if (set.contains(curr.val) &&
                (curr.next == null || !set.contains(curr.next.val))) {
                count++;
            }
            curr = curr.next;
        }

        return count;
    }
}

class Main {
    public static void main(String[] args) {
        ListNode head = new ListNode(0);
        head.next = new ListNode(1);
        head.next.next = new ListNode(2);
        head.next.next.next = new ListNode(3);
        head.next.next.next.next = new ListNode(4);

        int[] nums = {0, 1, 3, 4};

        Solution s = new Solution();
        System.out.println(s.numComponents(head, nums));
    }
}