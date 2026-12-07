#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> numberOfPairs(vector<int>& a) {
        int b[101] = {0};
        int c = 0, d = 0;

        for (int x : a) {
            b[x]++;
        }

        for (int i = 0; i <= 100; ++i) {
            c += b[i] / 2;
            d += b[i] % 2;
        }

        return {c, d};
    }
};

int main() {
    Solution s;

    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<int> result = s.numberOfPairs(a);

    cout << result[0] << " " << result[1] << endl;

    return 0;
}