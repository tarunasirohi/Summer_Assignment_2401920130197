class Solution {
public:
    void solveSudoku(vector<vector<char>>& board) {
        bool row[9][9] = {false};
        bool col[9][9] = {false};
        bool box[9][9] = {false};
        vector<pair<int, int>> emptyCells;

        for (int r = 0; r < 9; ++r) {
            for (int c = 0; c < 9; ++c) {
                if (board[r][c] == '.') {
                    emptyCells.push_back({r, c});
                } else {
                    int num = board[r][c] - '1';
                    int b = (r / 3) * 3 + (c / 3);
                    row[r][num] = col[c][num] = box[b][num] = true;
                }
            }
        }

        auto backtrack = [&](auto& self, int idx) -> bool {
            if (idx == emptyCells.size()) return true;

            int r = emptyCells[idx].first;
            int c = emptyCells[idx].second;
            int b = (r / 3) * 3 + (c / 3);

            for (int num = 0; num < 9; ++num) {
                if (!row[r][num] && !col[c][num] && !box[b][num]) {
                    board[r][c] = num + '1';
                    row[r][num] = col[c][num] = box[b][num] = true;

                    if (self(self, idx + 1)) return true;

                    board[r][c] = '.';
                    row[r][num] = col[c][num] = box[b][num] = false;
                }
            }
            return false;
        };

        backtrack(backtrack, 0);
    }
};