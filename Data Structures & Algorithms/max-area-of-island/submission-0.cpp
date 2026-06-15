class Solution {
public:

    void dfs(vector<vector<int>>& grid, int r, int c, vector<vector<bool>>& vis, int &max) {
        int rows = grid.size();
        int cols = grid[0].size();

        // out of bounds or water
        if (r < 0 || r >= rows || c < 0 || c >= cols || grid[r][c] == 0)
            return;

        if (grid[r][c] == 0 || vis[r][c])
            return;
            
        // mark as visited
        vis[r][c] = true;
        max++;
        // 4 directions
        dfs(grid, r - 1, c,vis,max); // up
        dfs(grid, r + 1, c,vis,max); // down
        dfs(grid, r, c - 1,vis,max); // left
        dfs(grid, r, c + 1,vis,max); // right
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int maxMax=0;
        int curr_max =0;
        
        vector<vector<bool>> vis(rows, vector<bool>(cols, false));

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == 1 && vis[r][c] == false) {  // found new island
                    curr_max=0;
                    dfs(grid, r, c, vis, curr_max);      // wipe the whole island
                    maxMax=max(curr_max,maxMax);
                }
            }
        }
        return maxMax;
    }
    
};
