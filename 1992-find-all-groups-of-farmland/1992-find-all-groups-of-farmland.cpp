class Solution {
public:
    int n,m;
    void dfs(int r,int c,vector<vector<int>>& land, vector<vector<int>>&result,int& maxrow,int& maxcol){
        if(r<0||r>=n||c<0||c>=m||land[r][c]==0)return ;
        land[r][c]=0;
        maxrow=max(r,maxrow);
        maxcol=max(c,maxcol);
        dfs(r,c-1,land,result,maxrow,maxcol);
        dfs(r,c+1,land,result,maxrow,maxcol);
        dfs(r-1,c,land,result,maxrow,maxcol);
        dfs(r+1,c,land,result,maxrow,maxcol);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
         n=land.size();
         m=land[0].size();
        vector<vector<int>>result;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]!=0){
                    int maxrow=i;
                    int maxcol=j;
                   // result.push_back({i,j});
                    dfs(i,j,land,result,maxrow,maxcol);
                    result.push_back({i,j,maxrow,maxcol});
                }
            }
        }
        return result;
        
    }
};