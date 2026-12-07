class Solution {
public:
    
    vector<int>parent;
    vector<int>rank;
    int find(int x){
        if(parent[x]==x)return x;
        return parent[x]=find(parent[x]);
    }
    void Union(int x,int y){
        int parent_x=find(x);
        int parent_y=find(y);
        if(parent_x==parent_y)return;
        if(rank[parent_x]>rank[parent_y]){
            parent[parent_y]=parent_x;
        }
        else if(rank[parent_x]<rank[parent_y]){
            parent[parent_x]=parent_y;
        }
        else{
            parent[parent_x]=parent_y;
            rank[parent_y]++;
        }
    }
    int kruskal(vector<vector<int>>&vec){
        int sum=0;
        for(auto& temp:vec){
            int u=temp[0];
            int v=temp[1];
            int w=temp[2];
            int p_u=find(u);
            int p_v=find(v);
            if(p_u !=p_v){
                Union(u,v);
                sum+=w;
            }
        }
        return sum;
    }
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n=points.size();
        parent.resize(n);
        rank.resize(n,0);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        vector<vector<int>>vec;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int x1=points[i][0];
                int y1=points[i][1];
                int x2=points[j][0];
                int y2=points[j][1];

                int d=abs(x1-x2)+abs(y1-y2);
                vec.push_back({i,j,d});
            }
        }
        auto comparetor=[&](vector<int>&v1,vector<int>&v2){
            return v1[2]<v2[2];
        };
        sort(vec.begin(),vec.end(),comparetor);
        return (kruskal(vec));
        
    }
};