#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int countPrimes(int n) {
    if (n <= 2) return 0;

    bool* isPrime = (bool*)malloc(n * sizeof(bool));

    for (int i = 0; i < n; i++) {
        isPrime[i] = true;
    }

    for (int p = 2; p * p < n; p++) {
        if (isPrime[p]) {
            for (int i = p * p; i < n; i += p) {
                isPrime[i] = false;
            }
        }
    }

    int count = 0;

    for (int i = 2; i < n; i++) {
        if (isPrime[i]) {
            count++;
        }
    }

    free(isPrime);
    return count;
}

int main() {
    int n;
    scanf("%d", &n);

    printf("%d\n", countPrimes(n));

    return 0;
}