class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        parent.resize(n);
        sz.assign(n, 1);
        iota(parent.begin(), parent.end(), 0);
        int provinces = n;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (isConnected[i][j]) {
                    int a = find(i);
                    int b = find(j);
                    if (a != b) {
                        if (sz[a] < sz[b]) swap(a, b);
                        parent[b] = a;
                        sz[a] += sz[b];
                        provinces--;
                    }
                }
            }
        }
        return provinces;
    }
};