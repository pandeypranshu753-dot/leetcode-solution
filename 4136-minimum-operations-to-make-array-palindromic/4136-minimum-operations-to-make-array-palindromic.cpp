class Solution {
public:
     unordered_map<int,int>parent;
    unordered_map<int,int>rank;
      int find(int x){
        if(parent.find(x)==parent.end()){
            parent[x]=x;
            rank[x]=0;

        }
          if(parent[x]==x)return x;
          return parent[x]=find(parent[x]);
      }
    bool Union(int x,int y){
        int p_x=find(x);
        int p_y=find(y);
        if(p_x==p_y)return false;
        if(rank[p_x]>rank[p_y]){
            parent[p_y]=p_x;
        }
        else if(rank[p_x]<rank[p_y]){
            parent[p_x]=p_y;
        }
        else{
            parent[p_y]=p_x;
            rank[p_x]++;
        }
        return true;
    }
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
       
       
        for(int i=0;i<nums.size()/2;i++){
            int x= nums[i];
            int y=nums[n-i-1];
            if(x!=y){
             if(Union(x,y)){
                ans++;
             }
            }
            
        }
        return ans;
        
    }
};