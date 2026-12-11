class Solution {
public:
    int numRookCaptures(vector<vector<char>>& board) {
        int r=0,c=0;
        for(int i=0;i<8;i++){
            for(int j=0;j<8;j++){
                if(board[i][j]=='R'){
                    r=i;
                    c=j;
                }
            }
        }
        int cnt=0;
        for(int i=r+1;i<8;i++){
            if(board[i][c]=='p'){cnt++; break;}
            if(board[i][c]=='B')break;
        }
        for(int i=c+1;i<8;i++){
            if(board[r][i]=='p'){cnt++; break;}
            if(board[r][i]=='B')break;
        }
        for(int i=c-1;i>=0;i--){ 
            if(board[r][i]=='p'){cnt++; break;}
            if(board[r][i]=='B')break;
        }
        for(int i=r-1;i>=0;i--){ 
            if(board[i][c]=='p'){cnt++; break;}
            if(board[i][c]=='B')break;
        }
        return cnt;
    }
};