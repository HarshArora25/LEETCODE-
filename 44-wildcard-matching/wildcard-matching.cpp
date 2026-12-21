class Solution {
private:
    bool helpme(string& s,string& p,int i,int j,int n,int m,vector<vector<int>>&dp){
        if(i==n){
            for(int k=j;k<m;k++){
                if(p[k] !='*')
                return false;
            }
            return true;
        }
        if(j == m) return i == n;
        if(dp[i][j]!=-1) return dp[i][j];
        if(s[i]==p[j] || p[j]=='?'){
            return dp[i][j]=helpme(s,p,i+1,j+1,n,m,dp);
        }
        else if(p[j]=='*')
        return dp[i][j]= helpme(s,p,i+1,j,n,m,dp) || helpme(s,p,i,j+1,n,m,dp);
        else
        return dp[i][j]=false;
    }
public:
    bool isMatch(string s, string p) {
       int i=0;
       int j=0;
       int n=s.size();
       int m=p.size();
       vector<vector<int>>dp(n,vector<int>(m,-1));
       return helpme(s,p,i,j,n,m,dp); 
    }
};