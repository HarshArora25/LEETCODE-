class Solution {
private:
    int ans(int x,int y,vector<vector<int>>&dp){
        if(x<0 || y<0 ) return 0;
        if(dp[x][y] !=-1) return dp[x][y];
        if(x==0 && y==0) return 1;
        return dp[x][y]=ans(x-1,y,dp)+ans(x,y-1,dp);
    }
public:
    int uniquePaths(int m, int n) {
    vector<vector<int>>dp(n,vector<int>(m+1,-1));
    return ans(n-1,m-1,dp);    
    }
};