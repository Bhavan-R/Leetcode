import java.util.Scanner;

class MyHashSet {
    private boolean[] set;

    public MyHashSet() {
        set = new boolean[1000001];
    }

    public void add(int key) {
        set[key] = true;
    }

    public void remove(int key) {
        set[key] = false;
    }

    public boolean contains(int key) {
        return set[key];
    }
}

class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        MyHashSet set = new MyHashSet();

        int operations = sc.nextInt();

        for (int i = 0; i < operations; i++) {
            String operation = sc.next();

            switch (operation) {
                case "add":
                    set.add(sc.nextInt());
                    break;

                case "remove":
                    set.remove(sc.nextInt());
                    break;

                case "contains":
                    System.out.println(set.contains(sc.nextInt()));
                    break;
            }
        }

        sc.close();
    }
}