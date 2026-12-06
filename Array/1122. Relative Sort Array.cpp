
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        vector<int> count(1001, 0);

        for (int num : arr1) {
            count[num]++;
        }

        vector<int> result;

        for (int num : arr2) {
            while (count[num] > 0) {
                result.push_back(num);
                count[num]--;
            }
        }

        for (int num = 0; num <= 1000; ++num) {
            while (count[num] > 0) {
                result.push_back(num);
                count[num]--;
            }
        }

        return result;
    }
};

int main() {
    int n, m;
    cin >> n;

    vector<int> arr1(n);

    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
    }

    cin >> m;

    vector<int> arr2(m);

    for (int i = 0; i < m; i++) {
        cin >> arr2[i];
    }

    Solution s;
    vector<int> result = s.relativeSortArray(arr1, arr2);

    for (int i = 0; i < result.size(); i++) {
        if (i > 0) {
            cout << " ";
        }
        cout << result[i];
    }

    cout << endl;
    return 0;
}
