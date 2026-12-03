
class Solution {
    bool dfs(int u, vector<vector<int>>& graph,
             vector<int>& state, vector<int>& order) {

        if (state[u] == 1) return false;
        if (state[u] == 2) return true;

        state[u] = 1;

        for (int v : graph[u]) {
            if (!dfs(v, graph, state, order))
                return false;
        }

        state[u] = 2;
        order.push_back(u);

        return true;
    }

    bool topo(vector<vector<int>>& graph,
              vector<int>& order) {

        int n = graph.size();
        vector<int> state(n, 0);

        for (int i = 0; i < n; i++) {
            if (state[i] == 0) {
                if (!dfs(i, graph, state, order))
                    return false;
            }
        }

        reverse(order.begin(), order.end());
        return true;
    }

public:
    vector<int> sortItems(int n, int m,
        vector<int>& group,
        vector<vector<int>>& beforeItems) {

        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                itemGraph[prev].push_back(i);

                if (group[prev] != group[i])
                    groupGraph[group[prev]].push_back(group[i]);
            }
        }

        vector<int> itemOrder, groupOrder;

        if (!topo(itemGraph, itemOrder) ||
            !topo(groupGraph, groupOrder))
            return {};

        vector<vector<int>> groupedItems(m);

        for (int item : itemOrder)
            groupedItems[group[item]].push_back(item);

        vector<int> ans;

        for (int g : groupOrder) {
            for (int item : groupedItems[g])
                ans.push_back(item);
        }

        return ans;
    }
};
