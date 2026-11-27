class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n, string(n, '.'));
        vector<int> cols(n, 0), diag1(2 * n, 0), diag2(2 * n, 0);
        backtrack(0, n, board, cols, diag1, diag2, ans);
        return ans;
    }
private:
    void backtrack(int r, int n, vector<string>& board, vector<int>& cols, vector<int>& diag1, vector<int>& diag2, vector<vector<string>>& ans) {
        if (r == n) {
            ans.push_back(board);
            return;
        }
        for (int c = 0; c < n; c++) {
            int d1 = r - c + n;
            int d2 = r + c;
            if (cols[c] || diag1[d1] || diag2[d2]) {
                continue;
            }
            board[r][c] = 'Q';
            cols[c] = diag1[d1] = diag2[d2] = 1;
            backtrack(r + 1, n, board, cols, diag1, diag2, ans);
            board[r][c] = '.';
            cols[c] = diag1[d1] = diag2[d2] = 0;
        }
    }
};
