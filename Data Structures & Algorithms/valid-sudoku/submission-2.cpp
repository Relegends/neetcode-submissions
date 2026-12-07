class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        array<array<bool, 9>, 9> seenRow;
        array<array<bool, 9>, 9> seenCol;
        array<array<bool, 9>, 9> seenBox;

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') continue;
                
                int number = board[i][j] - '1';

                int boxIndex = i/3 * 3 + j/3;

                if (seenRow[i][number] || seenCol[j][number] || seenBox[boxIndex][number]) return false;

                seenRow[i][number] = true;
                seenCol[j][number] = true;
                seenBox[boxIndex][number] = true;
            }
        }

        return true;
    }
};
