import java.util.HashMap;
import java.util.Map;

class Solution {
    public boolean containsNearbyAlmostDuplicate(int[] nums, int indexDiff, int valueDiff) {
        if (nums == null || nums.length < 2 || indexDiff < 1 || valueDiff < 0) {
            return false;
        }

        Map<Long, Long> buckets = new HashMap<>();
        long width = (long) valueDiff + 1;

        for (int i = 0; i < nums.length; i++) {
            long mappedVal = (long) nums[i] - Integer.MIN_VALUE;
            long bucketId = mappedVal / width;

            if (buckets.containsKey(bucketId)) {
                return true;
            }
            if (buckets.containsKey(bucketId - 1) && Math.abs(mappedVal - buckets.get(bucketId - 1)) <= valueDiff) {
                return true;
            }
            if (buckets.containsKey(bucketId + 1) && Math.abs(mappedVal - buckets.get(bucketId + 1)) <= valueDiff) {
                return true;
            }

            buckets.put(bucketId, mappedVal);

            if (i >= indexDiff) {
                long earlyMappedVal = (long) nums[i - indexDiff] - Integer.MIN_VALUE;
                long earlyBucketId = earlyMappedVal / width;
                buckets.remove(earlyBucketId);
            }
        }

        return false;
    }
}