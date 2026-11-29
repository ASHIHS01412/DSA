class Solution {
    vector<int> parent, sz;

    int find(int x) {
        while (parent[x] != x) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (sz[a] < sz[b])
            swap(a, b);

        parent[b] = a;
        sz[a] += sz[b];
    }

public:
    vector<bool> friendRequests(
        int n,
        vector<vector<int>>& restrictions,
        vector<vector<int>>& requests
    ) {
        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> result;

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

            result.push_back(valid);

            if (valid)
                unite(u, v);
        }

        return result;
    }
};