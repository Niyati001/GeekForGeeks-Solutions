class Solution {
public:
    void dfs(int node, vector<int> adj[], vector<int>& vis){
        vis[node]= 1;

        for(int neighbour: adj[node]){
            if(!vis[neighbour]) 
                dfs(neighbour, adj, vis);
        }
    }

    int countConnected(int V, vector<vector<int>>& edges) {
        vector<int> adj[V];

        for(auto edge: edges){
            int u= edge[0];
            int v= edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> vis(V, 0);
        int count= 0;

        for(int i= 0; i< V; i++){
            if(!vis[i]){
                count++;
                dfs(i, adj, vis);
            }
        }

        return count;
    }
};
