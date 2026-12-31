class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        vector<int> degree(n + 1, 0);

        for (const auto& e : edges) {
            degree[e[0]]++;
            degree[e[1]]++;
        }

        for (int i = 1; i <= n; i++) {
            if (degree[i] == n - 1) return i;
        }
        return -1;
    }
};