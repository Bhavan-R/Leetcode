#include <iostream>
#include <vector>
using namespace std;

class Bank {
    vector<long long> b;
    int n;

public:
    Bank(vector<long long>& balance) : b(balance), n(balance.size()) {}

    bool transfer(int account1, int account2, long long money) {
        if (account1 < 1 || account1 > n ||
            account2 < 1 || account2 > n ||
            b[account1 - 1] < money) {
            return false;
        }

        b[account1 - 1] -= money;
        b[account2 - 1] += money;

        return true;
    }

    bool deposit(int account, long long money) {
        if (account < 1 || account > n) {
            return false;
        }

        b[account - 1] += money;

        return true;
    }

    bool withdraw(int account, long long money) {
        if (account < 1 || account > n ||
            b[account - 1] < money) {
            return false;
        }

        b[account - 1] -= money;

        return true;
    }
};

int main() {
    int n;
    cin >> n;

    vector<long long> balance(n);

    for (int i = 0; i < n; i++) {
        cin >> balance[i];
    }

    Bank bank(balance);

    int q;
    cin >> q;

    while (q--) {
        int type, account1, account2;
        long long money;

        cin >> type;

        if (type == 1) {
            cin >> account1 >> account2 >> money;
            cout << (bank.transfer(account1, account2, money) ? "true" : "false") << '\n';
        } else if (type == 2) {
            cin >> account1 >> money;
            cout << (bank.deposit(account1, money) ? "true" : "false") << '\n';
        } else if (type == 3) {
            cin >> account1 >> money;
            cout << (bank.withdraw(account1, money) ? "true" : "false") << '\n';
        }
    }

    return 0;
}