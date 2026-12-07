class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<char>> seenInRow(9);
        vector<unordered_set<char>> seenInCol(9);
        vector<unordered_set<char>> seenInBox(9);

        for (int i = 0; i < 9; i++)
        {
            for (int j = 0; j < 9; j++)
            {
                char c = board[i][j];
                if (c == '.') continue;

                int boxIndex = (i / 3) * 3 + (j / 3);

                if (seenInRow[i].contains(c) || seenInCol[j].contains(c) || seenInBox[boxIndex].contains(c)) return false;
                seenInRow[i].insert(c);
                seenInCol[j].insert(c);
                seenInBox[boxIndex].insert(c);
            }
        }

        return true;

    }
};
