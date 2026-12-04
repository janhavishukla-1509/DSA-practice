class Solution {
public:
    void dfs(int i, int j, vector<vector<bool>> &vis, vector<vector<char>>& board){
        int n = board.size();
        int m = board[0].size();
        if(i < 0 || j < 0 || i >= n || j >= m || board[i][j] == 'X' || vis[i][j]){
            return;
        }
        vis[i][j] = true;
        dfs(i + 1, j, vis, board);
        dfs(i - 1, j, vis, board);
        dfs(i, j - 1, vis, board);
        dfs(i, j + 1, vis, board);
    }
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if((i == 0 || j == 0 || i == n - 1 || j == m - 1) && !vis[i][j] && board[i][j] == 'O'){
                    dfs(i, j, vis, board);
                }
            }
        }
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(!vis[i][j] && board[i][j] == 'O'){
                    board[i][j] = 'X';
                }
            }
        }
    }
};