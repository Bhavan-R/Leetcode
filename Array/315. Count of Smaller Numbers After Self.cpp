#include <vector>
#include <utility>

class Solution {
private:
    std::vector<int> result;
    std::vector<std::pair<int, int>> temp;

    void mergeSort(std::vector<std::pair<int, int>>& arr, int left, int right) {
        if (left >= right) {
            return;
        }
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }

    void merge(std::vector<std::pair<int, int>>& arr, int left, int mid, int right) {
        int i = left;
        int j = mid + 1;
        int k = left;
        int right_smaller_count = 0;

        while (i <= mid && j <= right) {
            if (arr[j].first < arr[i].first) {
                right_smaller_count++;
                temp[k++] = arr[j++];
            } else {
                result[arr[i].second] += right_smaller_count;
                temp[k++] = arr[i++];
            }
        }

        while (i <= mid) {
            result[arr[i].second] += right_smaller_count;
            temp[k++] = arr[i++];
        }

        while (j <= right) {
            temp[k++] = arr[j++];
        }

        for (int index = left; index <= right; ++index) {
            arr[index] = temp[index];
        }
    }

public:
    std::vector<int> countSmaller(std::vector<int>& nums) {
        int n = nums.size();
        result.assign(n, 0);
        temp.resize(n);
        
        std::vector<std::pair<int, int>> arr(n);
        for (int i = 0; i < n; ++i) {
            arr[i] = {nums[i], i};
        }
        
        mergeSort(arr, 0, n - 1);
        return result;
    }
};