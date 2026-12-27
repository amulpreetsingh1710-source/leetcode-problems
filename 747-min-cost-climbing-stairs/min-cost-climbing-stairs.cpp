class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        int prev2 = 0; // dp[0]
        int prev = 0;  // dp[1]

        for (int i = 2; i <= n; i++) {
            int curr = min(prev + cost[i - 1], prev2 + cost[i - 2]);
            prev2 = prev;
            prev = curr;
        }

        return prev;
    }
};
