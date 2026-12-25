class Solution {
public:
    bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild) {
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>c_to_p;
        for(int i=0;i<n;i++){
            int node=i;
            int leftc=leftChild[i];
            int rightc=rightChild[i];
        
        if(leftc!=-1){
            adj[node].push_back(leftc);
            if(c_to_p.find(leftc)!=c_to_p.end())return false;
            c_to_p[leftc]=node;
        }
        if(rightc!=-1){
            adj[node].push_back(rightc);
            if(c_to_p.find(rightc)!=c_to_p.end())return false;
           c_to_p[rightc] =node;
        }
        }
        int root=-1;
        for(int i=0;i<n;i++){
            if(c_to_p.find(i)==c_to_p.end()){
                if(root!=-1)return false;
                root=i;
            }
        }
        if(root==-1)return false;
        //bfs
        int count=0;
        queue<int>qu;
        vector<bool>visited(n,false);
        qu.push(root);
        visited[root]=true;
        count=1;
        while(!qu.empty()){
            int node=qu.front();
            qu.pop();
            for(int & v:adj[node]){
                if(!visited[v]){
                    visited[v]=true;
                    count++;
                    qu.push(v);
                }
            }
        }
        return count==n;
        
    }
};