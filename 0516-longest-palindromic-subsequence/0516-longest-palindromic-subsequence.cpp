class Solution {
public:
    int f(int i,int j,string& s,string& s1,vector<vector<int>>& dp){
        if(i<0 || j<0) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int take=0;
        if(s[i]==s1[j]) take=1+f(i-1,j-1,s,s1,dp);
        int take1=f(i-1,j,s,s1,dp);
        int take2=f(i,j-1,s,s1,dp);
        return dp[i][j]=max({take,take1,take2});
    }
    int longestPalindromeSubseq(string s) {
        vector<vector<int>> dp(s.size(),vector<int>(s.size(),-1));
        string s1=s;
        reverse(s1.begin(),s1.end());
        return f(s.size()-1,s.size()-1,s,s1,dp);
    }
};