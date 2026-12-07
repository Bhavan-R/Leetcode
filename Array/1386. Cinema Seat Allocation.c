
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int row;
    int mask;
} RowMask;

static int cmp(const void *a, const void *b) {
    return ((RowMask*)a)->row - ((RowMask*)b)->row;
}

int maxNumberOfFamilies(int n, int** reservedSeats,
                        int reservedSeatsSize,
                        int* reservedSeatsColSize) {
    const int LEFT = 30;
    const int MID = 120;
    const int RIGHT = 480;

    RowMask *arr = (RowMask*)malloc(sizeof(RowMask) * reservedSeatsSize);
    int cnt = 0;

    for (int i = 0; i < reservedSeatsSize; i++) {
        int row = reservedSeats[i][0];
        int seat = reservedSeats[i][1];

        if (seat == 1 || seat == 10) {
            continue;
        }

        arr[cnt].row = row;
        arr[cnt].mask = 1 << (seat - 1);
        cnt++;
    }

    qsort(arr, cnt, sizeof(RowMask), cmp);

    long long total = 0;
    long long distinctRows = 0;

    int i = 0;

    while (i < cnt) {
        int j = i;
        int mask = 0;

        while (j < cnt && arr[j].row == arr[i].row) {
            mask |= arr[j].mask;
            j++;
        }

        distinctRows++;

        if ((mask & LEFT) == 0 && (mask & RIGHT) == 0) {
            total += 2;
        } else if ((mask & LEFT) == 0 ||
                   (mask & MID) == 0 ||
                   (mask & RIGHT) == 0) {
            total += 1;
        }

        i = j;
    }

    total += 2LL * (n - distinctRows);

    free(arr);

    return (int)total;
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    int** reservedSeats = (int**)malloc(m * sizeof(int*));
    int* colSize = (int*)malloc(m * sizeof(int));

    for (int i = 0; i < m; i++) {
        reservedSeats[i] = (int*)malloc(2 * sizeof(int));
        colSize[i] = 2;

        scanf("%d %d", &reservedSeats[i][0],
                       &reservedSeats[i][1]);
    }

    printf("%d\n", maxNumberOfFamilies(n, reservedSeats, m, colSize));

    for (int i = 0; i < m; i++) {
        free(reservedSeats[i]);
    }

    free(reservedSeats);
    free(colSize);

    return 0;
}
