class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool rows[9][9] = {}, cols[9][9] = {},
             boxes[9][9] = {}; // [group][digit], all false
        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                if (board[r][c] == '.')
                    continue;
                int d = board[r][c] - '1'; // '1'..'9' -> 0..8
                int b = (r / 3) * 3 + c / 3;

                // 1. Sudoku has 9 boxes (3x3 subgrids)
                //
                // +-------+-------+-------+
                // | Box 0 | Box 1 | Box 2 |
                // +-------+-------+-------+
                // | Box 3 | Box 4 | Box 5 |
                // +-------+-------+-------+
                // | Box 6 | Box 7 | Box 8 |
                // +-------+-------+-------+
                //
                // Each box contains 3 rows and 3 columns.
                //
                // Box 0 -> Rows 0-2, Columns 0-2
                // Box 1 -> Rows 0-2, Columns 3-5
                // Box 2 -> Rows 0-2, Columns 6-8
                // Box 3 -> Rows 3-5, Columns 0-2
                // Box 4 -> Rows 3-5, Columns 3-5
                // Box 5 -> Rows 3-5, Columns 6-8
                // Box 6 -> Rows 6-8, Columns 0-2
                // Box 7 -> Rows 6-8, Columns 3-5
                // Box 8 -> Rows 6-8, Columns 6-8

                if (rows[r][d] || cols[c][d] || boxes[b][d])
                    return false;
                rows[r][d] = cols[c][d] = boxes[b][d] = true;
            }
        }
        return true;
    }
};