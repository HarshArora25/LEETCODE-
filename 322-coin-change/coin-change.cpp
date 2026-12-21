class Solution {
private:
    int helpme(vector<int>& coins, int amount,int n,int i,vector<vector<int>>&dp){
       if(amount==0) return 0;
       if(i<0) return 1e9;
       if(dp[i][amount] !=-1) return dp[i][amount];
       int take=1e9;
       if(coins[i]<=amount){
        take=1+helpme(coins,amount-coins[i],n,i,dp);
       } 
       int nottake=helpme(coins,amount,n,i-1,dp);
       return dp[i][amount]= min(take,nottake);
    }
public:
    int coinChange(vector<int>& coins, int amount) {
          if(amount==0) return 0;
    int n=coins.size();
    int i=n-1;
    vector<vector<int>>dp(n,vector<int>(amount+1,-1));
   int ans=helpme(coins,amount,n,i,dp);
     return (ans >= 1e9) ? -1 : ans;
    }
};