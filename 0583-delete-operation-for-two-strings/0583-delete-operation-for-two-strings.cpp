class Solution {
public:
    int f(int i,int j,string& word1,string& word2,vector<vector<int>>& dp){
        if(i<0 || j<0) return 0;       
        if(dp[i][j]!=-1) return dp[i][j];
        int take=0;
        if(word1[i]==word2[j]) take=1+f(i-1,j-1,word1,word2,dp);
        int take1=f(i-1,j,word1,word2,dp);
        int take2=f(i,j-1,word1,word2,dp);
        return dp[i][j]=max({take,take1,take2});
    }
    int minDistance(string word1, string word2) {
        vector<vector<int>> dp(word1.size(),vector<int>(word2.size(),-1));
        return word1.size()+word2.size()-2*f(word1.size()-1,word2.size()-1,word1,word2,dp);
    }
};