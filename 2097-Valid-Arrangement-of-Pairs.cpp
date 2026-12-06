
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> in, out;

        for (auto &p : pairs) {
            int u = p[0], v = p[1];

            adj[u].push_back(v);
            out[u]++;
            in[v]++;
        }

        int start = pairs[0][0];

        for (auto &[node, degree] : out) {
            if (degree - in[node] == 1) {
                start = node;
                break;
            }
        }

        // Iterative Hierholzer's Algorithm
        vector<int> st, path;
        st.push_back(start);

        while (!st.empty()) {
            int node = st.back();

            if (!adj[node].empty()) {
                int next = adj[node].back();
                adj[node].pop_back();

                st.push_back(next);
            }
            else {
                path.push_back(node);
                st.pop_back();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> ans;

        for (int i = 1; i < path.size(); i++) {
            ans.push_back({path[i - 1], path[i]});
        }

        return ans;
    }
};