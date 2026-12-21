class Solution {
private:
    int helpme(string& word1,string& word2,int n,int m,int i,int j, vector<vector<int>>&dp){
        if(j==m) return n-i;
        if(i==n) return m-j;
        if(dp[i][j] !=0) return dp[i][j];
        if(word1[i]==word2[j])
        return dp[i][j]=helpme(word1,word2,n,m,i+1,j+1,dp);
        else
        return dp[i][j] =1+min({helpme(word1,word2,n,m,i+1,j+1,dp),helpme(word1,word2,n,m,i+1,j,dp),helpme(word1,word2,n,m,i,j+1,dp)});
    }
public:
    int minDistance(string word1, string word2) {
    int n=word1.size();
    int m=word2.size();
    vector<vector<int>>dp(n,vector<int>(m,0));
    return helpme(word1,word2,n,m,0,0,dp);
    }
};