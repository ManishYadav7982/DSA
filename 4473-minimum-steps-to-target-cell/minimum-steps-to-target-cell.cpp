class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dist(m, vector<int>(n, -1));

        queue<pair<int, int>> q;

        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        int mask[] = {1, 2, 4, 8};

        // multiple entry
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {

                for (int i = 0; i < 4; i++) {
                    int nr = r + dr[i];
                    int nc = c + dc[i];

                    if ((grid[r][c] & mask[i]) &&
                        (nr < 0 || nr >= m || nc < 0 || nc >= n)) {

                        if (dist[r][c] == -1) {
                            dist[r][c] = 1;
                            q.push({r, c});
                        }
                    }
                }
            }
        }

        // simple bfs
        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();

            if (r == target[0] && c == target[1])
                return dist[r][c];

            for (int i = 0; i < 4; i++) {

                int nr = r + dr[i];
                int nc = c + dc[i];

                if (nr >= 0 && nr < m && nc >= 0 && nc < n &&
                    (grid[r][c] & mask[i]) && dist[nr][nc] == -1) {

                    dist[nr][nc] = dist[r][c] + 1;
                    q.push({nr, nc});
                }
            }
        }

        // for(int i = 0 ; i<dist.size() ;i++){
        //     for(int j = 0 ; j<dist[0].size() ;j++){
        //         cout << dist[i][j] << ' '; 
        //     }
        //     cout << endl ; 
        // }

        return -1;
    }
};