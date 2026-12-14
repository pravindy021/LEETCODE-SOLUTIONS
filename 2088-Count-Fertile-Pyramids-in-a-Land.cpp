class Solution {
public:
    int m, n;

    int countPyramids(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();

        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] == 0) continue;

                int h = 1;

                while (i + h < m && j - h >= 0 && j + h < n) { //bottom,left,right boundary

                    bool valid = true;

                    for (int k = j - h; k <= j + h; k++) {
                        if (grid[i + h][k] == 0) {
                            valid = false;
                            break;
                        }
                    }

                    if (!valid) break;

                    ans++;
                    h++;
                }

                h = 1;

                while (i - h >= 0 && j - h >= 0 && j + h < n) {

                    bool valid = true;

                    for (int k = j - h; k <= j + h; k++) {
                        if (grid[i - h][k] == 0) {
                            valid = false;
                            break;
                        }
                    }

                    if (!valid) break;

                    ans++;
                    h++;
                }
            }
        }

        return ans;
    }
};