
class Solution {
    public int firstMissingPositive(int[] nums) {
        int n = nums.length;

        for (int i = 0; i < n; i++) {
            while (nums[i] > 0 && nums[i] <= n && nums[nums[i] - 1] != nums[i]) {

                int correctIdx = nums[i] - 1;

                int temp = nums[i];
                nums[i] = nums[correctIdx];
                nums[correctIdx] = temp;
            }
        }

        for (int i = 0; i < n; i++) {
            if (nums[i] != i + 1) {
                return i + 1;
            }
        }

        return n + 1;
    }
}

class Main {
    public static void main(String[] args) {
        Solution s = new Solution();

        int[] nums = {3, 4, -1, 1};

        System.out.println(s.firstMissingPositive(nums));
    }
}
