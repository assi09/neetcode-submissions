class Solution {
public:

    void dfs(vector<vector<char>>& grid, int r, int c, vector<vector<bool>>& vis) {
        int rows = grid.size();
        int cols = grid[0].size();

        // out of bounds or water
        if (r < 0 || r >= rows || c < 0 || c >= cols || grid[r][c] == '0')
            return;

        if (grid[r][c] == '0' || vis[r][c])
            return;
            
        // mark as visited
        vis[r][c] = true;

        // 4 directions
        dfs(grid, r - 1, c,vis); // up
        dfs(grid, r + 1, c,vis); // down
        dfs(grid, r, c - 1,vis); // left
        dfs(grid, r, c + 1,vis); // right
    }

    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int count = 0;
        
        vector<vector<bool>> vis(rows, vector<bool>(cols, false));

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == '1' && vis[r][c] == false) {  // found new island
                    count++;
                    dfs(grid, r, c, vis);      // wipe the whole island
                }
            }
        }
        return count;
    }
};
