class Solution {
public:
    typedef pair<int, int> Pair;

    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<bool> vis(n, false);
        priority_queue<Pair, vector<Pair>, greater<Pair>> pq;

        pq.push({0, 0});
        int sum = 0;

        while (pq.size() > 0) {
            auto [w, u] = pq.top();
            pq.pop();

            if (vis[u])
                continue;

            vis[u] = true;
            sum += w;

            for (int v = 0; v < n; v++) {
                if (!vis[v]) {
                    int wt = abs(points[u][0] - points[v][0]) +
                             abs(points[u][1] - points[v][1]);
                    pq.push({wt, v});
                }
            }
        }
        return sum;
    }
};