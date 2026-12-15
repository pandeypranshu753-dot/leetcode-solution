class Solution {
public:
     int n,m;
     
     void dfs(vector<vector<int>>& grid1,vector<vector<int>>& grid2,int r,int c,int &res){
        if(r<0||r>=n||c<0||c>=m)return;
        if(grid1[r][c]==0 && grid2[r][c]==1 ){
            res=false;
        }
        if(grid2[r][c]==0)return;
        grid2[r][c]=0;
        dfs(grid1,grid2,r+1,c,res);
        dfs(grid1,grid2,r,c+1,res);
        dfs(grid1,grid2,r-1,c,res);
        dfs(grid1,grid2,r,c-1,res);
     }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
         n=grid1.size();
         m=grid1[0].size();
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid2[i][j]==1){
                    int res=true;
                    dfs(grid1,grid2,i,j,res);
                    ans+=res;
                }
            }
        }
        return ans;


        
    }
};