class Solution {
public:

    int helper(int idx, vector<int> &dp,vector<int> &nums){
        if(idx == 0){
            return nums[0];
        }
        if(idx< 0){
            return 0;
        }
        if(dp[idx] != -1){
            return dp[idx];
        }

        int pick = nums[idx] + helper(idx-2, dp, nums);
        int notPick = 0 + helper(idx-1, dp, nums);

        return dp[idx] = max(pick, notPick);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n,-1);
        
        return helper(n-1, dp, nums);
    }

};