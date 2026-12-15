class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
    //  int n=distanceThreshold.size();
     vector<vector<int>>matrix(n,vector<int>(n,1e9));
     for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j) matrix[i][j]=0;
        }
     }
     for(auto it : edges) {
    int u = it[0];
    int v = it[1];
    int wt = it[2];

    matrix[u][v] = wt;
    matrix[v][u] = wt;
}
     for(int k=0;k<n;k++){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
             if(matrix[i][k] !=1e9 && matrix[k][j] !=1e9)
             matrix[i][j]=min(matrix[i][j],matrix[i][k]+matrix[k][j]);
            }
        }
     }
      int ans=-1;
      int cont=1e9;
      for(int i=0;i<n;i++){
        int count=0;
        for(int j=0;j<n;j++){
          if(matrix[i][j]<=distanceThreshold)
          count++;
        }
        if(cont>=count){
            cont=count;
            ans=i;
        }
      }
        return ans;
    }
};