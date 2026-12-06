
import java.util.Scanner;

class Solution {
    private int totalPaths = 0;
    private int targetEmptyCells = 0;

    public int uniquePathsIII(int[][] grid) {
        totalPaths = 0;
        targetEmptyCells = 0;

        int startX = 0;
        int startY = 0;

        for (int r = 0; r < grid.length; r++) {
            for (int c = 0; c < grid[0].length; c++) {
                if (grid[r][c] == 0) {
                    targetEmptyCells++;
                } else if (grid[r][c] == 1) {
                    startX = r;
                    startY = c;
                }
            }
        }

        dfs(grid, startX, startY, 0);
        return totalPaths;
    }

    private void dfs(int[][] grid, int r, int c, int currentVisited) {
        if (r < 0 || r >= grid.length ||
            c < 0 || c >= grid[0].length ||
            grid[r][c] == -1) {
            return;
        }

        if (grid[r][c] == 2) {
            if (currentVisited == targetEmptyCells + 1) {
                totalPaths++;
            }
            return;
        }

        int originalValue = grid[r][c];
        grid[r][c] = -1;

        dfs(grid, r + 1, c, currentVisited + 1);
        dfs(grid, r - 1, c, currentVisited + 1);
        dfs(grid, r, c + 1, currentVisited + 1);
        dfs(grid, r, c - 1, currentVisited + 1);

        grid[r][c] = originalValue;
    }
}

class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int m = sc.nextInt();
        int n = sc.nextInt();

        int[][] grid = new int[m][n];

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                grid[i][j] = sc.nextInt();
            }
        }

        Solution s = new Solution();
        System.out.println(s.uniquePathsIII(grid));

        sc.close();
    }
}
