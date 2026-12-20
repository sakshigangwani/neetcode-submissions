class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<int> rows[9];
        unordered_set<int> cols[9];
        unordered_set<int> boxes[9];

        for(int i = 0; i < 9; i++){
            for(int j = 0; j < 9; j++){
                if(board[i][j] == '.'){
                    continue;
                }

                char ch = board[i][j];

                int box = (i / 3) * 3 + (j / 3);

                if(rows[i].count(ch) || cols[j].count(ch) || boxes[box].count(ch)){
                    return false;
                }

                rows[i].insert(ch);
                cols[j].insert(ch);
                boxes[box].insert(ch);
            }
        }
        return true;
    }
};
