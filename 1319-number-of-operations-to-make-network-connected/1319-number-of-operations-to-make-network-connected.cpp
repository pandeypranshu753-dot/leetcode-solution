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
        else if(rank[parent_y]>rank[parent_x]){
            parent[parent_x]=parent_y;
       }
       else{
        parent[parent_y]=parent_x;
        rank[parent_x]+=1;
       }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        if(connections.size()<n-1)return -1;
       // int n=connections.size();
        parent.resize(n);
        rank.resize(n,0);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        int connected=n;
        for(auto&v:connections){
            if(find(v[0])!=find(v[1])){
                Union(v[0],v[1]);
                connected--;
            }
        }
        return connected-1;

        
    }
};