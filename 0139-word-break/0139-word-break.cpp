class Solution {
public:
    bool f(int i,int j,string& s,unordered_map<string,bool>& mp,vector<vector<int>>& dp){
        if(i<0 && j<0) return true;
        if(i<0) return false;
        if(j<0) return false; 
        if(dp[i][j]!=-1) return dp[i][j];
        string res=s.substr(i,j-i+1);
        bool take=false;
        if(mp[res]) take=f(i-1,i-1,s,mp,dp);
        if(!take) take=f(i-1,j,s,mp,dp);
        return dp[i][j]=take;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_map<string,bool> mp;
        vector<vector<int>> dp(s.size(),vector<int>(s.size(),-1));
        for(int i=0;i<wordDict.size();i++) mp[wordDict[i]]=true;
        return f(s.size()-1,s.size()-1,s,mp,dp);
    }
};