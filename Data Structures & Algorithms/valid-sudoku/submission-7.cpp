class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool rows[9][10] = {}, cols[9][10] = {}, boxes[9][10] = {};

        for(int r = 0; r < 9; r++){
            for(int c = 0; c < 9; c++){
                if(board[r][c] == '.') continue; 
                int b = (r / 3) * 3 + c / 3;
                int num = board[r][c] - '0';
                if(rows[r][num] || cols[c][num] || boxes[b][num]){
                    return false;
                }
                rows[r][num] = cols[c][num] = boxes[b][num] = true;
            }
        }
        return true;
    }
};
