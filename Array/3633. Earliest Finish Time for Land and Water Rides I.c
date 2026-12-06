#include <limits.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

static int calculateOrder(const int* start1, const int* dur1, int n1, const int* start2, const int* dur2, int n2) {
    int minFirstEnd = INT_MAX;
    for (int i = 0; i < n1; i++) {
        int end = start1[i] + dur1[i];
        if (end < minFirstEnd) {
            minFirstEnd = end;
        }
    }

    int minTotalTime = INT_MAX;
    for (int j = 0; j < n2; j++) {
        int secondStart = MAX(minFirstEnd, start2[j]);
        int totalEnd = secondStart + dur2[j];
        if (totalEnd < minTotalTime) {
            minTotalTime = totalEnd;
        }
    }

    return minTotalTime;
}

int earliestFinishTime(int* landStartTime, int landStartTimeSize, int* landDuration, int landDurationSize, 
                       int* waterStartTime, int waterStartTimeSize, int* waterDuration, int waterDurationSize) {
    int landThenWater = calculateOrder(landStartTime, landDuration, landStartTimeSize, 
                                       waterStartTime, waterDuration, waterStartTimeSize);
    int waterThenLand = calculateOrder(waterStartTime, waterDuration, waterStartTimeSize, 
                                       landStartTime, landDuration, landStartTimeSize);
    
    return MIN(landThenWater, waterThenLand);
}