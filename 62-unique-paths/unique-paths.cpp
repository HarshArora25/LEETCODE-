class Solution {
// private:
//     int ans(int x,int y,vector<vector<int>>&dp){
//         if(x<0 || y<0 ) return 0;
//         if(dp[x][y] !=-1) return dp[x][y];
//         if(x==0 && y==0) return 1;
//         return dp[x][y]=ans(x-1,y,dp)+ans(x,y-1,dp);
//     }
public:
    int uniquePaths(int m, int n) {
    vector<vector<int>>dp(m,vector<int>(n+1,-1));
    dp[0][0]=1;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            int up=0;
           int lft=0;
           if(i==0 && j==0) continue;
           if(i>0)
            up=dp[i-1][j];
           if(j>0)
            lft=dp[i][j-1];
           dp[i][j]=lft+up;
        }
    }
          return dp[m-1][n-1];
    }
};