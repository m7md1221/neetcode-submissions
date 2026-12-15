class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
      bool r[9][9] = {false};
        bool c[9][9] = {false};
        bool box[9][9] = {false};

     for(int i=0;i<board.size();i++){
        for(int j=0;j<board.size();j++){
         if(board[i][j]=='.')continue;
         int num =board[i][j]-'1';
       int  n = (i/3) *3 + (j/3);
         if(r[num][j]||c[i][num]||box[n][num])return false;
         r[num][j]="true";
         c[i][num]="true";
         box[n][num]="true";

        }
     }return true;

    }
};
