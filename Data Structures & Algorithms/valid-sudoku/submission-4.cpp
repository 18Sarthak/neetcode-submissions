class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool row[9][9]={false};
        bool col[9][9]={false};
        bool box[9][9]={false};

        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]=='.'){
                    continue;
                }
                int d=board[i][j]-'1';
                int b=3*(i/3)+(j/3);

                if(row[i][d]|| col[j][d]||box[b][d]){
                    return false;
                }
                row[i][d]=col[j][d]=box[b][d]=true;

            }
        }
        return true;
    }
};
