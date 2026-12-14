class Solution {
    public Node copyRandomList(Node head) {
        if (head == null) {
            return null;
        }

        Node curr = head;

        // 1. Create and insert cloned nodes
        while (curr != null) {
            Node clone = new Node(curr.val);
            clone.next = curr.next;
            curr.next = clone;
            curr = clone.next;
        }

        // 2. Assign random pointers
        curr = head;

        while (curr != null) {
            if (curr.random != null) {
                curr.next.random = curr.random.next;
            }
            curr = curr.next.next;
        }

        // 3. Separate original and cloned lists
        curr = head;
        Node cloneHead = head.next;
        Node copy = cloneHead;

        while (curr != null) {
            curr.next = curr.next.next;

            if (copy.next != null) {
                copy.next = copy.next.next;
            }

            curr = curr.next;
            copy = copy.next;
        }

        return cloneHead;
    }
}

class Node {
    int val;
    Node next;
    Node random;

    Node(int val) {
        this.val = val;
        this.next = null;
        this.random = null;
    }
}