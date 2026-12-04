#define l(p) (p << 1)
#define r(p) ((p << 1) + 1)
#define mid(i, j) ((i + j) >> 1)

class SegmentTree {
private:
    int n;
    vector<int> tree;
    vector<int> pending_changes;

    void _propagate(int p, int i, int j) {
        tree[p] += (j - i + 1) * pending_changes[p];
        if (i != j) {
            pending_changes[l(p)] += pending_changes[p];
            pending_changes[r(p)] += pending_changes[p];
        }
        pending_changes[p] = 0;
    }

    void _update(int p, int i, int j, int a, int b) {
        _propagate(p, i, j);
        if (b < i || j < a)
            return;
        
        if (a <= i && j <= b) {
            tree[p] += (b - a + 1);
            if (i != j) {
                pending_changes[r(p)]++;
                pending_changes[l(p)]++;
            }
            return;
        }

        _update(l(p), i, mid(i,j), a, b);
        _update(r(p), mid(i,j) + 1, j, a, b);
        tree[p] = tree[l(p)] + tree[r(p)];
    }

    int _query(int p, int i, int j, int a, int b) {
        if (b < i || j < a)
            return 0;

        _propagate(p, i, j);
        if (a <= i && j <= b)
            return tree[p]
        
        int l = _query(l(p), i, mid(i,j), a, b);
        int r = _query(r(p), mid(i,j) + 1, j, a, b);
        return l + r;
    }
public:
    SegmentTree(int _n) {
        n = _n;
        tree.assign(6*n, 0);
        pending_changes.assign(6*n, 0);
    }

    void update(int a, int b) {
        _update(1, 0, n-1, a, b);
    }
};

class Solution {
public:
    int sumCounts(vector<int>& nums) {
        
    }
};