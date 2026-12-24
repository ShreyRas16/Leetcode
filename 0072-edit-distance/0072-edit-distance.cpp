class Solution {
public:
    int f(int i,int j,string& word1,string& word2,vector<vector<int>>& dp){
        if(i<0 && j<0) return 0;
        if(i<0) return j+1;
        if(j<0) return i+1;
        if(dp[i][j]!=-1) return dp[i][j];
        int take1=INT_MAX;
        int take2=INT_MAX;
        int take3=INT_MAX;
        if(word1[i]==word2[j]){
            take1=f(i-1,j-1,word1,word2,dp);
            take2=1+f(i-1,j,word1,word2,dp);
        }
        else{
            take1=1+f(i-1,j,word1,word2,dp);
            take2=1+f(i,j-1,word1,word2,dp);
            take3=1+f(i-1,j-1,word1,word2,dp);
        }
        return dp[i][j]=min({take1,take2,take3});
    }
    int minDistance(string word1, string word2) {
        vector<vector<int>> dp(word1.size(),vector<int>(word2.size(),-1));
        return f(word1.size()-1,word2.size()-1,word1,word2,dp);
    }
};