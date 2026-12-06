import java.util.Scanner;
import java.util.Arrays;

class MyHashMap {
    private int[] map;

    public MyHashMap() {
        map = new int[1000001];
        Arrays.fill(map, -1);
    }

    public void put(int key, int value) {
        map[key] = value;
    }

    public int get(int key) {
        return map[key];
    }

    public void remove(int key) {
        map[key] = -1;
    }
}

class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        MyHashMap map = new MyHashMap();

        int operations = sc.nextInt();

        for (int i = 0; i < operations; i++) {
            String operation = sc.next();

            switch (operation) {
                case "put":
                    map.put(sc.nextInt(), sc.nextInt());
                    break;

                case "get":
                    System.out.println(map.get(sc.nextInt()));
                    break;

                case "remove":
                    map.remove(sc.nextInt());
                    break;
            }
        }

        sc.close();
    }
}