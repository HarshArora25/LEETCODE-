class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

        vector<vector<int>> matrix(n+1, vector<int>(n+1, 1e9));

       
        for(int i = 1; i <= n; i++) {
            matrix[i][i] = 0;
        }

        
        for(auto it : times) {
            int u = it[0];
            int v = it[1];
            int wt = it[2];

            matrix[u][v] = min(matrix[u][v], wt);
        }

        for(int via = 1; via <= n; via++) {
            for(int i = 1; i <= n; i++) {
                for(int j = 1; j <= n; j++) {

                    if(matrix[i][via] != 1e9 &&
                       matrix[via][j] != 1e9) {

                        matrix[i][j] = min(matrix[i][j],
                            matrix[i][via] + matrix[via][j]);
                    }
                }
            }
        }

      
        int maxi = 0;

        for(int i = 1; i <= n; i++) {

            if(matrix[k][i] == 1e9) {
                return -1;
            }

            maxi = max(maxi, matrix[k][i]);
        }

        return maxi;
    }
};