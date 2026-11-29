
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);

        function<int(int)> find = [&](int x) {
            if (parent[x] != x)
                parent[x] = find(parent[x]);
            return parent[x];
        };

        vector<bool> ans;

        for (auto &req : requests) {
            int u = find(req[0]);
            int v = find(req[1]);

            if (u == v) {
                ans.push_back(true);
                continue;
            }

            bool allowed = true;

            for (auto &r : restrictions) {
                int a = find(r[0]);
                int b = find(r[1]);

                if ((a == u && b == v) ||
                    (a == v && b == u)) {
                    allowed = false;
                    break;
                }
            }

            if (allowed) {
                parent[u] = v;
            }

            ans.push_back(allowed);
        }

        return ans;
    }
};
