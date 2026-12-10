#include <string.h>
#include <stdlib.h>

typedef struct {
    char lc, rc;      // leftmost char, rightmost char of segment
    int llen, rlen;   // length of run at the left edge, right edge
    int mlen;         // longest repeating run anywhere in segment
    int len;          // total segment length
} Node;

static Node tree[400005];
static char str[100005];
static int n;

static Node merge(Node L, Node R) {
    Node res;
    res.len = L.len + R.len;
    res.lc = L.lc;
    res.rc = R.rc;

    res.llen = L.llen;
    if (L.llen == L.len && L.lc == R.lc) res.llen = L.len + R.llen;

    res.rlen = R.rlen;
    if (R.rlen == R.len && R.rc == L.rc) res.rlen = R.len + L.rlen;

    res.mlen = L.mlen > R.mlen ? L.mlen : R.mlen;
    if (L.rc == R.lc) {
        int cand = L.rlen + R.llen;
        if (cand > res.mlen) res.mlen = cand;
    }
    return res;
}

static void build(int node, int l, int r) {
    if (l == r) {
        tree[node].lc = tree[node].rc = str[l];
        tree[node].llen = tree[node].rlen = tree[node].mlen = tree[node].len = 1;
        return;
    }
    int mid = (l + r) / 2;
    build(2*node, l, mid);
    build(2*node+1, mid+1, r);
    tree[node] = merge(tree[2*node], tree[2*node+1]);
}

static void update(int node, int l, int r, int idx, char c) {
    if (l == r) {
        tree[node].lc = tree[node].rc = c;
        return; // llen/rlen/mlen/len stay 1
    }
    int mid = (l + r) / 2;
    if (idx <= mid) update(2*node, l, mid, idx, c);
    else update(2*node+1, mid+1, r, idx, c);
    tree[node] = merge(tree[2*node], tree[2*node+1]);
}

int* longestRepeating(char* s, char* queryCharacters, int* queryIndices, int queryIndicesSize, int* returnSize) {
    n = strlen(s);
    strcpy(str, s);
    build(1, 0, n - 1);

    int* res = (int*)malloc(sizeof(int) * queryIndicesSize);
    for (int i = 0; i < queryIndicesSize; i++) {
        update(1, 0, n - 1, queryIndices[i], queryCharacters[i]);
        res[i] = tree[1].mlen;
    }
    *returnSize = queryIndicesSize;
    return res;
}