class Solution {
public:
    // returns the new encoded value for cell (i, j) yaar logic khud socha tha code karte nai aya
    int checker(vector<vector<int>>& board, int i, int j) {
        int rows = board.size();
        int cols = board[0].size();

        int startRow = max(0, i - 1), endRow = min(rows - 1, i + 1);
        int startCol = max(0, j - 1), endCol = min(cols - 1, j + 1);

        int count = 0;
        for (int r = startRow; r <= endRow; r++) {
            for (int c = startCol; c <= endCol; c++) {
                count += board[r][c] % 10;
            }
        }

        int old = board[i][j] % 10;
        count -= old; // don't count yourself

        if (old == 1 && (count == 2 || count == 3)) return 11;
        if (old == 0 && count == 3) return 10;
        return old; // 1 = dies, 0 = stays dead
    }

    void gameOfLife(vector<vector<int>>& board) {
        int rows = board.size();
        int cols = board[0].size();

        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                board[i][j] = checker(board, i, j);

        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                board[i][j] /= 10;
    }
};