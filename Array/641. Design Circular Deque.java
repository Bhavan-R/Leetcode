import java.util.Scanner;

class MyCircularDeque {
    private final int[] deque;
    private int head;
    private int tail;
    private int count;
    private final int capacity;

    public MyCircularDeque(int k) {
        this.capacity = k;
        this.deque = new int[k];
        this.head = 0;
        this.tail = 0;
        this.count = 0;
    }

    public boolean insertFront(int value) {
        if (isFull()) {
            return false;
        }

        head = (head - 1 + capacity) % capacity;
        deque[head] = value;
        count++;

        return true;
    }

    public boolean insertLast(int value) {
        if (isFull()) {
            return false;
        }

        deque[tail] = value;
        tail = (tail + 1) % capacity;
        count++;

        return true;
    }

    public boolean deleteFront() {
        if (isEmpty()) {
            return false;
        }

        head = (head + 1) % capacity;
        count--;

        return true;
    }

    public boolean deleteLast() {
        if (isEmpty()) {
            return false;
        }

        tail = (tail - 1 + capacity) % capacity;
        count--;

        return true;
    }

    public int getFront() {
        if (isEmpty()) {
            return -1;
        }

        return deque[head];
    }

    public int getRear() {
        if (isEmpty()) {
            return -1;
        }

        return deque[(tail - 1 + capacity) % capacity];
    }

    public boolean isEmpty() {
        return count == 0;
    }

    public boolean isFull() {
        return count == capacity;
    }
}

class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int k = sc.nextInt();
        MyCircularDeque deque = new MyCircularDeque(k);

        int operations = sc.nextInt();

        for (int i = 0; i < operations; i++) {
            String operation = sc.next();

            switch (operation) {
                case "insertFront":
                    System.out.println(deque.insertFront(sc.nextInt()));
                    break;

                case "insertLast":
                    System.out.println(deque.insertLast(sc.nextInt()));
                    break;

                case "deleteFront":
                    System.out.println(deque.deleteFront());
                    break;

                case "deleteLast":
                    System.out.println(deque.deleteLast());
                    break;

                case "getFront":
                    System.out.println(deque.getFront());
                    break;

                case "getRear":
                    System.out.println(deque.getRear());
                    break;

                case "isEmpty":
                    System.out.println(deque.isEmpty());
                    break;

                case "isFull":
                    System.out.println(deque.isFull());
                    break;
            }
        }

        sc.close();
    }
}