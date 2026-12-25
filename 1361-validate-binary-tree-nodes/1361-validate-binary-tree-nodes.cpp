class Solution {
public:
   vector<int>parent;
   int component;
    int find(int x){
        if(parent[x]==x)return x;
        return parent[x]=find(parent[x]);
    }
     bool Union(int p,int c){
        if(find(p)==c)return false;
        if(find(c)!=c)return false;
        parent[c]=p;
        component--;
        return true;
     }
    bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild) {
        parent.resize(n);
        component=n;
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        for(int i=0;i<n;i++){
            int node=i;
            int leftc=leftChild[i];
            int rightc=rightChild[i];
            if(leftc!=-1 && Union(node,leftc)==false){
                return false;
            }
            if(rightc!=-1 && Union(node,rightc)==false){
                return false;
            }
        }
        return component==1;

        
    }
};