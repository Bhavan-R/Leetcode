#include <stdlib.h>
#include <string.h>

int minMoves(char** classroom, int classroomSize, int energy) {
    int m = classroomSize;
    int n = strlen(classroom[0]);

    int sr = -1, sc = -1;
    int k = 0;

    int *littIndex = (int*)malloc(sizeof(int) * m * n);
    for (int i = 0; i < m * n; i++) littIndex[i] = -1;

    for (int r = 0; r < m; r++) {
        for (int c = 0; c < n; c++) {
            char ch = classroom[r][c];
            if (ch == 'S') { sr = r; sc = c; }
            else if (ch == 'L') { littIndex[r * n + c] = k++; }
        }
    }

    if (k == 0) { free(littIndex); return 0; } 

    int full = (1 << k) - 1;
    int elevels = energy + 1; 
    int masks = 1 << k;

    long long total = (long long)m * n * elevels * masks;
    int *dist = (int*)malloc(sizeof(int) * total);
    for (long long i = 0; i < total; i++) dist[i] = -1;

    int *queue = (int*)malloc(sizeof(int) * total);
    long long qh = 0, qt = 0;

    long long startIdx = ((long long)(sr * n + sc) * elevels + energy) * masks + 0;
    dist[startIdx] = 0;
    queue[qt++] = (int)startIdx;

    int dr[4] = {-1, 1, 0, 0};
    int dc[4] = {0, 0, -1, 1};

    int result = -1;

    while (qh < qt) {
        long long cur = queue[qh++];
        int curDist = dist[cur];

        long long tmp = cur;
        int mask = tmp % masks; tmp /= masks;
        int e = tmp % elevels; tmp /= elevels;
        int cellIdx = (int)tmp; 
        int r = cellIdx / n, c = cellIdx % n;

        if (mask == full) { result = curDist; break; }
        if (e == 0) continue; 

        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr < 0 || nr >= m || nc < 0 || nc >= n) continue;
            char ch = classroom[nr][nc];
            if (ch == 'X') continue;

            int ne = e - 1;
            if (ch == 'R') ne = energy; 

            int nmask = mask;
            if (ch == 'L') {
                int li = littIndex[nr * n + nc];
                nmask = mask | (1 << li);
            }

            long long nidx = ((long long)(nr * n + nc) * elevels + ne) * masks + nmask;
            if (dist[nidx] == -1) {
                dist[nidx] = curDist + 1;
                if (nmask == full) {
                    result = curDist + 1;
                    qh = qt; 
                    break;
                }
                queue[qt++] = (int)nidx;
            }
        }
        if (result != -1) break;
    }

    free(littIndex);
    free(dist);
    free(queue);
    return result;
}