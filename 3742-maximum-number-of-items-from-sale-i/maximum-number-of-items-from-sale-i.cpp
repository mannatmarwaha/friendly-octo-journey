class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> free_cnt(n, 0);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i != j && items[j][0] % items[i][0] == 0) {
                    free_cnt[i]++;
                }
            }
        }
        vector<int> dp(budget + 1, 0);
        for (int i = 0; i < n; i++) {
            int cost = items[i][1];
            int bonus = free_cnt[i];
            for (int b = budget; b >= cost; b--) {
                dp[b] = max(dp[b], dp[b - cost] + 1 + bonus);
            }
            for (int b = cost; b <= budget; b++) {
                dp[b] = max(dp[b], dp[b - cost] + 1);
            }
        }
        return dp[budget];
    }
};
