class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>ans;
       vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                int r=i;
                int c=j;
                if(!vis[r][c] && land[r][c]==1){
                    dfs(r,c,i,j,land,vis);
                    ans.push_back({i,j,r,c});
                }
            }
        }
        return ans;
        }
        void dfs(int &row,int &col,int i,int j,vector<vector<int>>& land,vector<vector<int>>&vis ){
            vis[i][j]=1;
            int drow[]={0,1,0,-1};
            int dcol[]={1,0,-1,0};
             int n=land.size();
        int m=land[0].size();
            row=max(row,i);
            col=max(col,j);
            for(int k=0; k<4; k++){
              int  nr=drow[k]+i;
               int  nc=dcol[k]+j;
                if(nr>=0 && nr<n && nc >=0 && nc<m && !vis[nr][nc] && land[nr][nc]==1){
                    dfs(row,col,nr,nc,land,vis);
                }
            }

        
    }
};