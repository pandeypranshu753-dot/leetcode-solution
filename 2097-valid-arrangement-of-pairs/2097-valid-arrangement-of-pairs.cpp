class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        //build adjacency list
        unordered_map<int,vector<int>>adj;
        //indegree outdegree
        unordered_map<int,int>indegree,outdegree;
        for(auto& edge:pairs){
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);//u->v
            indegree[v]++;
            outdegree[u]++; 
        }
        //star node
        int startNode=pairs[0][0];
        for(auto& it:adj){
            int node=it.first;
            if(outdegree[node]-indegree[node]==1){
                startNode=node;
                break;

            }
        }
        //dfs call
        vector<int>eulerpath;
        stack<int>st;
        st.push(startNode);
        while(!st.empty()){
            int curr=st.top();
            if(!adj[curr].empty()){
                int neigh=adj[curr].back();
                adj[curr].pop_back();
                st.push(neigh);
            }else{
                eulerpath.push_back(curr);
                st.pop();
            }
        }
        //build result
        reverse(eulerpath.begin(),eulerpath.end());
        vector<vector<int>>result;
        for(int i=0;i<eulerpath.size()-1;i++){
            result.push_back({eulerpath[i],eulerpath[i+1]});
        }
        return result;
        
    }
};