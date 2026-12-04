class Solution {
private:
    bool validRows(vector<vector<char>>& board) {
        for (auto row : board) {
            unordered_set<char> seen;
            for (char cell : row) {
                if (cell == '.') {
                    continue;
                }
                if (seen.find(cell) == seen.end()) {
                    seen.insert(cell);
                } else {
                    return false;
                }
            }
        }
        return true;
    }

    bool validColumns(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            unordered_set<char> seen;
            for (int j = 0; j < 9; j++) {
                char cell = board[j][i];
                if (cell == '.') {
                    continue;
                }
                if (seen.find(cell) == seen.end()) {
                    seen.insert(cell);
                } else {
                    return false;
                }
            }
        }
        return true;
    }

    bool validSubBoxes(vector<vector<char>>& board) {
        for (int row = 0; row < 9; row += 3) {
            for (int col = 0; col < 9; col += 3) {
                unordered_set<char> seen;
                for (int r = 0; r < 3; r++) {
                    for (int c = 0; c < 3; c++) {
                        char cell = board[row + r][col + c];
                        if (cell == '.') {
                            continue;
                        }
                        if (seen.find(cell) == seen.end()) {
                            seen.insert(cell);
                        } else {
                            return false;
                        }
                    }
                }
            }
        }
        return true;
    }
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        return validRows(board) && validColumns(board) && validSubBoxes(board);
    }
};
