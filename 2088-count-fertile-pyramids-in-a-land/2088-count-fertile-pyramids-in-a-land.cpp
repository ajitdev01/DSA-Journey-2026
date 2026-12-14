
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        auto solve = [&](bool inverted) {
            vector<vector<int>> dp(m, vector<int>(n, 0));
            int count = 0;

            for (int i = inverted ? m - 1 : 0;
                 inverted ? i >= 0 : i < m;
                 inverted ? i-- : i++) {

                for (int j = 0; j < n; j++) {
                    if (grid[i][j] == 0)
                        continue;

                    int nextRow = inverted ? i + 1 : i - 1;

                    int left = (j > 0 && nextRow >= 0 && nextRow < m)
                        ? dp[nextRow][j - 1] : 0;

                    int mid = (nextRow >= 0 && nextRow < m)
                        ? dp[nextRow][j] : 0;

                    int right = (j + 1 < n && nextRow >= 0 && nextRow < m)
                        ? dp[nextRow][j + 1] : 0;

                    dp[i][j] = 1 + min({left, mid, right});

                    count += dp[i][j] - 1;
                }
            }

            return count;
        };

        return solve(false) + solve(true);
    }
};
