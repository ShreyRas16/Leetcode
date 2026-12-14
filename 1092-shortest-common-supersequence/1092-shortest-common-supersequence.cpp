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
        vector<bool> st1(str1.size(),false);
        vector<bool> st2(str2.size(),false);
        int i=str1.size()-1;
        int j=str2.size()-1;
        string s;
        f(str1.size()-1,str2.size()-1,str1,str2,dp);
        while(i>-1 && j>-1){
            if(str1[i]==str2[j]){
                s+=str1[i];
                st1[i]=true;
                st2[j]=true;
                i=i-1;
                j=j-1;
            }
            else{
                int up=0;
                int left=0;
                if(i>0) up=dp[i-1][j];
                if(j>0) left=dp[i][j-1]; 
                if(up>=left){
                    i=i-1;
                }
                else j=j-1;
            }
        }
        reverse(s.begin(),s.end());
        int k=0;
        int l=0;
        string ans;
        while(k<str1.size() && l<str2.size()){
            if(!st1[k]){
                ans+=str1[k];
                k++;
            }
            else if(!st2[l]){
                ans+=str2[l];
                l++;
            }
            else{
                ans+=str1[k];
                k++;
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