
#include <stdio.h>

int findGCD(int a, int b) {
    while (b != 0) {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

bool hasGroupsSizeX(int* deck, int deckSize) {
    int count[10000] = {0};

    for (int i = 0; i < deckSize; i++) {
        count[deck[i]]++;
    }

    int x = 0;

    for (int i = 0; i < 10000; i++) {
        if (count[i] > 0) {
            x = findGCD(x, count[i]);
        }
    }

    return x > 1;
}

int main() {
    int n;
    scanf("%d", &n);

    int deck[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &deck[i]);
    }

    if (hasGroupsSizeX(deck, n)) {
        printf("true\n");
    } else {
        printf("false\n");
    }

    return 0;
}
