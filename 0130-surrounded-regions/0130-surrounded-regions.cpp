class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size(), n = board[0].size();
        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){
                if(board[i][j] == 'O' && (i == 0 || i == m-1 || j == 0 || j == n-1)){
                    dfs(board, i, j);
                }
            }
        }

        for(int i = 0; i<m ;i++){
            for(int j = 0; j<n; j++){
                if(board[i][j] == 'O'){
                    board[i][j] = 'X';
                }
            }
        }

        for(int i = 0; i<m ;i++){
            for(int j = 0; j<n; j++){
                if(board[i][j] == 'T'){
                    board[i][j] = 'O';
                }
            }
        }
    }

    void dfs(vector<vector<char>>& board, int r, int c){
        if(r < 0 || c<0 || r==board.size() || c == board[0].size() || board[r][c] != 'O'){
            return;
        }
        board[r][c] = 'T';
        dfs(board, r+1, c);
        dfs(board, r-1, c);
        dfs(board, r, c+1);
        dfs(board, r, c-1);
    }
};