class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        if(grid[0][0]==1) return -1; 
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>qu;
        qu.push({1,{0,0}});
        vector<vector<int>>visited(n,vector<int>(m,0));
        vector<int>newr({-1,0,1,0,1,1,-1,-1});
        vector<int>newc({0,1,0,-1,1,-1,1,-1});
        while(!qu.empty()){
            int step=qu.top().first;
            int x=qu.top().second.first;
            int y=qu.top().second.second;
            qu.pop();
        if(x==n-1 && y==m-1) return step;
        for(int i=0;i<8;i++){
            int nr=newr[i]+x;
            int nc=newc[i]+y;
        if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]==0 && !visited[nr][nc]){
            visited[nr][nc]=1;
            qu.push({step+1,{nr,nc}});
        }
        }
        }
    return -1;
    }
};