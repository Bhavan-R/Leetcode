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

    for (int i = 0; i < deckSize; i++)
        count[deck[i]]++;

    int x = 0;

    for (int i = 0; i < 10000; i++) {
        if (count[i] > 0)
            x = findGCD(x, count[i]);
    }

    return x > 1;
}