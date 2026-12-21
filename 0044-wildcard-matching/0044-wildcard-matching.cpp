class Solution {
public:
    bool f(int i,int j,string& s,string& p,vector<vector<int>>& dp){
        if(i<0 && j<0) return true;
        if(i<0){
            if(p[j]=='*'){
                unordered_map<char,int> mp;
                int count=j+1;
                while(j>-1){
                    mp[p[j]]++;
                    j--;
                }
                if(mp['*']!=count) return false;
                else return true;
            } 
            else return false;
        }  
        if(j<0) return false;
        if(dp[i][j]!=-1) return dp[i][j];
        bool take=false;
        if(p[j]!='*' && (s[i]==p[j] || p[j]=='?')){
            take=f(i-1,j-1,s,p,dp);
            dp[i][j]=take;
        }
        else if(p[j]!='*' && s[i]!=p[j] && p[j]!='?'){
            take=false;
            dp[i][j]=take;
        }
        else if(p[j]=='*'){
            bool opt1=f(i-1,j,s,p,dp);
            bool opt2=f(i-1,j-1,s,p,dp);
            bool opt3=f(i,j-1,s,p,dp);
            dp[i][j]=opt1||opt2||opt3;
        }
        return dp[i][j];
    }
    bool isMatch(string s, string p) {
        vector<vector<int>> dp(s.size(),vector<int>(p.size(),-1));
        return f(s.size()-1,p.size()-1,s,p,dp);
    }
};