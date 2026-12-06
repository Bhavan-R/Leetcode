import java.util.*;

class FrontMiddleBackQueue {
    private Deque<Integer> left;
    private Deque<Integer> right;

    public FrontMiddleBackQueue() {
        left = new ArrayDeque<>();
        right = new ArrayDeque<>();
    }
    
    public void pushFront(int val) {
        left.addFirst(val);
        balance();
    }
    
    public void pushMiddle(int val) {
        if (left.size() == right.size()) {
            right.addFirst(val);
        } else {
            left.addLast(val);
        }
    }
    
    public void pushBack(int val) {
        right.addLast(val);
        balance();
    }
    
    public int popFront() {
        if (left.isEmpty() && right.isEmpty()) return -1;
        int val = left.isEmpty() ? right.pollFirst() : left.pollFirst();
        balance();
        return val;
    }
    
    public int popMiddle() {
        if (left.isEmpty() && right.isEmpty()) return -1;
        int val;
        if (left.size() == right.size()) {
            val = left.pollLast();
        } else {
            val = right.pollFirst();
        }
        return val;
    }
    
    public int popBack() {
        if (left.isEmpty() && right.isEmpty()) return -1;
        int val = right.pollLast();
        balance();
        return val;
    }

    private void balance() {
        if (left.size() > right.size()) {
            right.addFirst(left.pollLast());
        } else if (right.size() > left.size() + 1) {
            left.addLast(right.pollFirst());
        }
    }
}