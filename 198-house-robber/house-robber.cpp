class Solution {
public:
    int solve(int idx, vector<int>& ans, vector<int>& p) {
        if (idx >= ans.size()) return 0;      
        if (p[idx] != -1) return p[idx];     

        int g   = ans[idx] + solve(idx + 2, ans, p);  
        int l = solve(idx + 1, ans, p);             

        return p[idx] = max(g, l);
    }

    int rob(vector<int>& ans) {
        vector<int> dp(ans.size(), -1);
        return solve(0, ans, dp);
    }
};