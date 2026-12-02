
class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj,
             vector<bool>& visited, vector<int>& component) {

        visited[node] = true;
        component.push_back(node);

        for (int next : adj[node]) {
            if (!visited[next]) {
                dfs(next, adj, visited, component);
            }
        }
    }

    string smallestStringWithSwaps(
        string s, vector<vector<int>>& pairs) {

        int n = s.size();

        vector<vector<int>> adj(n);

        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        vector<bool> visited(n, false);

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                vector<int> component;

                dfs(i, adj, visited, component);

                vector<char> chars;

                for (int idx : component) {
                    chars.push_back(s[idx]);
                }

                sort(chars.begin(), chars.end());

                sort(component.begin(), component.end());

                for (int j = 0; j < component.size(); j++) {
                    s[component[j]] = chars[j];
                }
            }
        }

        return s;
    }
};
