const std::vector<std::pair<int, int>> moves = {
    {-1, 0}, {1, 0}, {0, -1}, {0, 1}
};

class Solution {
public:
    std::pair<int, int> dfs(int source, const int& m, const int& n, std::vector<std::vector<int>>& land) {
        int r = source / n, c = source % n;
        land[r][c] = 0;
        for (auto& [dx, dy] : moves) {
            int ni = source / n + dx, nj = source % n + dy;
            if (ni < 0 || ni == m || nj < 0 || nj == n || !land[ni][nj]) continue;
            auto [nr, nc] = dfs(ni * n + nj, m, n, land);
            if (nr > r) {
                r = nr; c = nc;
            } else if (nr == r && nc > c) {
                r = nr; c = nc;
            }
        }
        return {r, c};
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        std::vector<std::vector<int>> output;
        int m = land.size(), n = land[0].size();
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (land[i][j]) {
                    auto [rr, rc] = dfs(i * n + j, m, n, land);
                    output.push_back({i, j, rr, rc});
                }
            }
        }
        return output;
    }
};