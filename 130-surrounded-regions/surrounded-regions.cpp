class Solution {
private:
   void dfs(int i,int j,vector<int>&dl,vector<int>&dr,vector<vector<int>>&visited,int n,int m,vector<vector<char>>& board){
    visited[i][j]=1;
    for(int k=0;k<4;k++){
        int newr=dl[k]+i;
        int newc=dr[k]+j;
        if(newr>=0 && newr<n && newc>=0 && newc<m && !visited[newr][newc] && board[newr][newc]=='O')
        dfs(newr,newc,dl,dr,visited,n,m,board);
    }
   }
public:
    void solve(vector<vector<char>>& board) {
      int n=board.size();
      int m=board[0].size();
      vector<vector<int>>visited(n,vector<int>(m,0));
      vector<int>dl({-1,1,0,0});
      vector<int>dr({0,0,1,-1});
      for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
           if( (i==0 || j==0 || i==n-1 || j==m-1) && board[i][j]=='O' && !visited[i][j]){
            dfs(i,j,dl,dr,visited,n,m,board);
           }
        }
      }  
      for(int i=1;i<n-1;i++){
        for(int j=1;j<m-1;j++){
         if(visited[i][j]==0 && board[i][j]=='O')
         board[i][j]='X';
        }
      }

    }
};