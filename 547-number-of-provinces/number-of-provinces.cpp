class Solution {
private:
    void dfs(vector<vector<int>>&adjl,vector<int>&visited,int i){
        visited[i]=1;
        for(auto& it:adjl[i]){
            if(!visited[it])
            dfs(adjl,visited,it);
        }
    }
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
     int n=isConnected.size();
     int m=isConnected[0].size();
     vector<vector<int>>adjl(n);
     for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
          if(i !=j && isConnected[i][j]==1){
            adjl[i].push_back(j);
          }
        }
     }
     vector<int>visited(n,0);
     int count=0;
     for(int i=0;i<n;i++){
        if(!visited[i]){
      dfs(adjl,visited,i);
      count++;
        }
     }
      return count;
    }
};