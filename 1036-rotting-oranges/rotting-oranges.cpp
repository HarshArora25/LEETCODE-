class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
     int n=grid.size();
     int m=grid[0].size();
     int fresh=0;
     int step=0;

     queue<pair<pair<int,int>,int>>qu;
     for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
          if(grid[i][j]==2)
          qu.push({{i,j},step});
          if(grid[i][j]==1)
          fresh++;
        }
     }   
     vector<int>nr({-1,1,0,0});
     vector<int>nc({0,0,-1,1});
     vector<vector<int>>visited(n,vector<int>(m,0));
     while(!qu.empty()){
         step=qu.front().second;
        int x=qu.front().first.first;
        int y=qu.front().first.second;
        qu.pop();
        for(int i=0;i<4;i++){
            int newr=nr[i]+x;
            int newc=nc[i]+y;
        if(newr>=0 && newr<n && newc>=0 && newc<m && grid[newr][newc]==1 && visited[newr][newc]==0){
            visited[newr][newc]=1;
            qu.push({{newr,newc},step+1});
            fresh--;
        }
        }
     }
      if(fresh==0) return step;
      return -1;
    }
};