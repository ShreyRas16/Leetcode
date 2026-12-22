class Solution {
public:
    int f(int i,int j,string& s1,string& s2,vector<vector<int>>& dp){
        if(i<0 || j<0) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int take=0;
        if(s1[i]==s2[j]) take=1+f(i-1,j-1,s1,s2,dp);
        int take1=f(i-1,j,s1,s2,dp);
        int take2=f(i,j-1,s1,s2,dp);
        return dp[i][j]=max({take,take1,take2});
    }
    string shortestCommonSupersequence(string str1, string str2) {
        vector<vector<int>> dp(str1.size(),vector<int>(str2.size(),-1));
        f(str1.size()-1,str2.size()-1,str1,str2,dp);
        int m=str1.size()-1;
        int n=str2.size()-1;
        unordered_map<char,bool> mark1;
        unordered_map<char,bool> mark2;
        while(m>-1 && n>-1){
            if(str1[m]==str2[n]){
                mark1[str1[m]]=true;
                mark2[str2[n]]=true;
                m--;
                n--;
            }
            else{
                int up=0;
                int left=0;
                if(m>0) up=dp[m-1][n];
                if(n>0) left=dp[m][n-1];
                if(up>=left){
                    m--;
                }
                else n--;
            }
        }
        int k=0;
        int l=0;
        string ans;
        while(k<str1.size() && l<str2.size()){
            if(mark1[str1[k]] && mark2[str2[l]]){
                ans+=str1[k];
                k++;
                l++;
            }
            else if(!mark1[str1[k]]){
                ans+=str1[k];
                k++;
            }
            else if(!mark2[str2[l]]){
                ans+=str2[l];
                l++;
            }
        }
        while(k<str1.size()){
            ans+=str1[k];
            k++;
        }
        while(l<str2.size()){
            ans+=str2[l];
            l++;
        }
        return ans;
    }
};