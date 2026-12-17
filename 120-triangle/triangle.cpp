class Solution {
private:
       int helpme(vector<vector<int>>& triangle,int n, vector<vector<int>>&dp,int i,int j){
       if(i==n-1) return triangle[i][j];
       if(dp[i][j] !=1e9) return dp[i][j];
       return dp[i][j]=triangle[i][j]+min(helpme(triangle,n,dp,i+1,j),helpme(triangle,n,dp,i+1,j+1));
       }
public:
    int minimumTotal(vector<vector<int>>& triangle) {
       int n=triangle.size();
       vector<vector<int>>dp(n,vector<int>(n,1e9));
       return helpme(triangle,n,dp,0,0);
    }
};