class Solution {
private:
    void dfs(vector<vector<int>>&visited,int n,int m,vector<int>dl,vector<int>dc,vector<vector<char>>& grid,int i,int j){
        if(!visited[i][j] && grid[i][j]=='1')
        visited[i][j]=1;
        for(int k=0;k<4;k++){
            int nr=i+dl[k];
            int nc=j+dc[k];
        if(nr>=0 && nr<n && nc>=0 && nc<m && visited[nr][nc]==0 && grid[nr][nc]=='1'){
            dfs(visited,n,m,dl,dc,grid,nr,nc);
        }
        }
    }
public:
    int numIslands(vector<vector<char>>& grid) {
     int n=grid.size();
     int m=grid[0].size();
     vector<vector<int>>visited(n,vector<int>(m,0));
     int count=0;
     vector<int>dl({1,-1,0,0});
     vector<int>dc({0,0,1,-1});
     for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(!visited[i][j] && grid[i][j]=='1'){
                dfs(visited,n,m,dl,dc,grid,i,j);
                count++;
            }
        }
     }
     return count;
    }
};