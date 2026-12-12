class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
    int n=heights.size();
    int m=heights[0].size();
    priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
    pq.push({0,{0,0}});
    vector<vector<int>>result(n,vector<int>(m,1e9));
    vector<int>nr{-1,0,1,0};
    vector<int>nc{0,1,0,-1};
    while(!pq.empty()){
    auto it = pq.top();
       int numb = it.first;
int x = it.second.first;
int y = it.second.second;
pq.pop();
   if(x == n-1 && y == m-1)
                return numb;

    for(int i=0;i<4;i++){
        int newr=nr[i]+x;
        int newc=nc[i]+y;
    
    if(newr>=0 && newr<n && newc>=0 && newc<m){
     int maxi=max({abs(heights[newr][newc]-heights[x][y]),numb});
     if(maxi<result[newr][newc]){
      result[newr][newc]=maxi;
      pq.push({maxi,{newr,newc}});  
     }
    }
    }

    }  
    return 0;
    }
};