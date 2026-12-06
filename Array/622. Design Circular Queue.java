import java.util.Scanner;

class MyCircularQueue {
    private final int[] queue;
    private int head;
    private int tail;
    private int count;
    private final int capacity;

    public MyCircularQueue(int k) {
        this.capacity = k;
        this.queue = new int[k];
        this.head = 0;
        this.tail = 0;
        this.count = 0;
    }

    public boolean enQueue(int value) {
        if (isFull()) {
            return false;
        }

        queue[tail] = value;
        tail = (tail + 1) % capacity;
        count++;

        return true;
    }

    public boolean deQueue() {
        if (isEmpty()) {
            return false;
        }

        head = (head + 1) % capacity;
        count--;

        return true;
    }

    public int Front() {
        if (isEmpty()) {
            return -1;
        }

        return queue[head];
    }

    public int Rear() {
        if (isEmpty()) {
            return -1;
        }

        return queue[(tail - 1 + capacity) % capacity];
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
        MyCircularQueue queue = new MyCircularQueue(k);

        int operations = sc.nextInt();

        for (int i = 0; i < operations; i++) {
            String operation = sc.next();

            switch (operation) {
                case "enQueue":
                    System.out.println(queue.enQueue(sc.nextInt()));
                    break;

                case "deQueue":
                    System.out.println(queue.deQueue());
                    break;

                case "Front":
                    System.out.println(queue.Front());
                    break;

                case "Rear":
                    System.out.println(queue.Rear());
                    break;

                case "isEmpty":
                    System.out.println(queue.isEmpty());
                    break;

                case "isFull":
                    System.out.println(queue.isFull());
                    break;
            }
        }

        sc.close();
    }
}