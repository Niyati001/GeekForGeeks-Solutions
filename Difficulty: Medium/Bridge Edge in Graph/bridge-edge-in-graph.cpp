class Solution {
  public:
    vector<int> adj[100005];
    vector<int> tin, low;
    int timer;
    bool found;

    void dfs(int u, int parent, vector<int> adj[], vector<int>& tin, vector<int>& low, int& timer, int c, int d, bool& found){
        tin[u]=low[u]=timer++;

        for(int v: adj[u]){
            if(v== parent)
                continue;

            if(tin[v]== -1){
                dfs(v, u, adj, tin, low, timer, c, d, found);

                low[u]= min(low[u], low[v]);

                if(low[v]> tin[u]) {
                    if((u==c && v== d) || (u== d && v == c)){
                        found = true;
                    }
                }

            } 
            else 
                low[u]= min(low[u], tin[v]);
        }
    }

    bool isBridge(int V, vector<vector<int>>& edges, int c, int d) {
        for(int i= 0; i< V; i++) 
            adj[i].clear();

        for(auto &e: edges){
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        tin.assign(V, -1);
        low.assign(V, -1);
        timer= 0;
        found= false;

        for(int i= 0; i< V; i++){
            if(tin[i]== -1) 
                dfs(i, -1, adj, tin, low, timer, c, d, found);
        }

        return found;
    }
};
