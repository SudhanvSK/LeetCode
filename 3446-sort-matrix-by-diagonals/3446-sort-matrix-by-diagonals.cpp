class Solution {
public:
    vector<vector<int>> sortMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> diag(2 * n + 1);
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                diag[i - j + n].push_back(grid[i][j]);
            }
        }
        for (int k = 0; k < 2 * n + 1; ++k) {
            if (k < n) {
                sort(diag[k].begin(), diag[k].end(), greater<int>());
            } else {
                sort(diag[k].begin(), diag[k].end());
            }
        }
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                grid[i][j] = diag[i - j + n].back();
                diag[i - j + n].pop_back();
            }
        }
        return grid;
    }
};
