class Solution {
public:
    bool ans = false ;
    bool exist(vector<vector<char>>& board, string word) {
             for(int i = 0 ; i < board.size(); i++){
                 for(int j = 0 ; j < board[0].size(); j++ ){
                         if(board[i][j]==word[0]){
                            board[i][j] = '*';
                             find(board,1,word , i , j );
                             board[i][j] = word[0] ;
                         }
                         if(ans) break ;
                 }
                  if(ans) break ;
             }
        return ans ;
    }
    void find(vector<vector<char>>& board , int i , string &word , int r , int c){
           if(ans) return ;
             if(i>=word.size()){
                ans = true ;
                return ;
             }
             // up 
             if(r>=1 && board[r-1][c]==word[i]){

                   board[r-1][c] = '*';
                 find(board,i+1,word,r-1,c);
                   board[r-1][c] = word[i];
             }
             // down 
             if((r<board.size()-1) && board[r+1][c]==word[i]) {
    
                  board[r+1][c] = '*';
                 find(board,i+1,word,r+1,c);
                  board[r+1][c] = word[i] ;
             }
             // left 
             if(c>=1 && board[r][c-1]==word[i]){
                 
                  board[r][c-1] = '*';
                 find(board,i+1,word,r,c-1);
                   board[r][c-1] = word[i] ;
             }
             // right 
             if(c<board[0].size()-1 && board[r][c+1]==word[i]){
                  board[r][c+1] = '*';
                 find(board,i+1,word,r,c+1);
                 board[r][c+1] = word[i] ;
             } 

             return ;

    }

};