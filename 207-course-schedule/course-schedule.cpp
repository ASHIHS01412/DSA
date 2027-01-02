
class Solution {
public:
    bool isCycle(int src, vector<bool>& vis,
                 vector<bool>& recPath,
                 vector<vector<int>>& adj) {

        vis[src] = true;
        recPath[src] = true;

        for(int v : adj[src]) {

            if(!vis[v]) {
                if(isCycle(v, vis, recPath, adj))
                    return true;
            }
            else if(recPath[v]) {
                return true;
            }
        }

        recPath[src] = false;
        return false;
    }

    bool canFinish(int n, vector<vector<int>>& edges) {

        vector<vector<int>> adj(n);

        for(auto edge : edges) {
            adj[edge[1]].push_back(edge[0]);
        }

        vector<bool> vis(n, false);
        vector<bool> recPath(n, false);

        for(int i = 0; i < n; i++) {
            if(!vis[i]) {
                if(isCycle(i, vis, recPath, adj))
                    return false;
            }
        }

        return true;
    }
};
