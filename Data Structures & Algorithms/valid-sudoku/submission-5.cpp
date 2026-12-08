class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int seen[9] {0};

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                
                char c = board[i][j];

                if (c == '.') continue;

                int boxIndex = i/3 * 3 + j/3;

                int number = c - '1';

                int nPos = 1 << number;
                
                int mask = nPos << 18 | nPos << 9 | nPos;

                if ((seen[i] & (0x1FF << 18)) & mask || (seen[j] & (0x1FF << 9)) & mask || (seen[boxIndex] & 0x1FF) & mask)
                    return false;

                seen[i] |= (mask & (0x1FF << 18));
                seen[j] |= (mask & (0x1FF << 9));
                seen[boxIndex] |= (mask & 0x1FF);
            }
        }
        return true;
    }
};
