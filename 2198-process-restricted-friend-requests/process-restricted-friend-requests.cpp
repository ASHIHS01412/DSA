class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        parent[find(a)] = find(b);
    }

    vector<bool> friendRequests(
        int n,
        vector<vector<int>>& restrictions,
        vector<vector<int>>& requests
    ) {
        parent.resize(n);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> ans;

        for (auto &req : requests) {
            int u = find(req[0]);
            int v = find(req[1]);

            bool valid = true;

            if (u != v) {
                for (auto &r : restrictions) {
                    int x = find(r[0]);
                    int y = find(r[1]);

                    if ((u == x && v == y) ||
                        (u == y && v == x)) {
                        valid = false;
                        break;
                    }
                }
            }

            ans.push_back(valid);

            if (valid)
                unite(u, v);
        }

        return ans;
    }
};