
class Disjoint {
    vector<int> size, parent;

public:
    Disjoint(int n) {
        size.resize(n+1, 1);
        parent.resize(n+1);

        for(int i = 0; i <= n; i++)
            parent[i] = i;
    }

    int ult_p(int n) {
        if(parent[n] == n) return n;
        return parent[n] = ult_p(parent[n]);
    }

    void union_by_size(int u, int v) {
        int UP = ult_p(u);
        int VP = ult_p(v);

        if(UP == VP) return;

        if(size[UP] < size[VP]) {
            parent[UP] = VP;
            size[VP] += size[UP];
        }
        else {
            parent[VP] = UP;
            size[UP] += size[VP];
        }
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        Disjoint ds(n);

        for(auto& p : pairs)
            ds.union_by_size(p[0], p[1]);

        unordered_map<int, vector<char>> mp;

        for(int i = 0; i < n; i++) {
            int p = ds.ult_p(i);
            mp[p].push_back(s[i]);
        }

        for(auto& it : mp)
            sort(it.second.rbegin(), it.second.rend());

        string ans = s;

        for(int i = 0; i < n; i++) {
            int p = ds.ult_p(i);

            ans[i] = mp[p].back();
            mp[p].pop_back();
        }

        return ans;
    }
};

