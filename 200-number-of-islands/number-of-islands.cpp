class Solution {
public:
    void DFS(int i , int j , vector<vector<bool>>& vis , vector<vector<char>>& grid){
       if (i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size() || vis[i][j] || grid[i][j] == '0') {
            return;
        }
        vis[i][j] = true;
        DFS(i-1 , j , vis , grid );
        DFS(i , j-1 , vis , grid );
        DFS(i+1 , j , vis , grid );
        DFS(i , j+1 , vis , grid );
    }
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>> vis(n ,vector<bool>(m , false));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m ; j++){
                if(grid[i][j] == '1' && !vis[i][j]){
                    DFS(i , j , vis , grid);
                    count++;
                }
            }
        }
        return count;

    }
};