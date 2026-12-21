class Solution {
public:
    int mod=1000000007;
    int f(int i,int j,vector<int>& nums,vector<vector<int>>& dp){
        if(j<1 || j>nums[i-1]) return 0;
        if(i==1) return 1;
        if(dp[i][j]!=-1) return dp[i][j];
        int take1=f(i-1,j,nums,dp);
        int take2=f(i-1,j+1,nums,dp);
        int take3=f(i-1,j-1,nums,dp);
        return dp[i][j]=(1LL*take1+take2+take3)%mod;
    }
    int countGoodArrays(vector<int>& nums) {
        vector<vector<int>> dp(nums.size()+1,vector<int>(102,-1));
        int ans=0;
        for(int i=1;i<=nums[nums.size()-1];i++){
            ans=(ans+f(nums.size(),i,nums,dp))%mod;
        }
        return ans%mod;
    }
};