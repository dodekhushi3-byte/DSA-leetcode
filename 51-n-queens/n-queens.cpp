// class Solution {
// public:
//     vector<vector<string>> result;
//     bool valid(vector<string>& board, int row, int col){
//         for(int i = row-1; i >=0; i--){
//             if(board[i][col] == 'Q'){
//                 return false;
//             }
//         }

//         for(int i = row-1,j = col - 1; i >=0 && j >= 0; i--, j--){
//             if(board[i][j] == 'Q'){
//                 return false;
//             }
//         }

//         for(int i = row-1,j = col + 1; i >=0 && j < board.size() ; i--, j++){
//             if(board[i][j] == 'Q'){
//                 return false;
//             }
//         }
//         return true;
//     }
//     void solve(vector<string>& board, int row, int n){
//         if(row >= n){
//             result.push_back(board);
//             return;
//         }
//         for(int col = 0; col<n; col++){
//             if(valid(board, row, col)){
//                 board[row][col] = 'Q';
//                 solve(board, row + 1, n);
//                 board[row][col] = '.';
//             }
//         }
//     }
//     vector<vector<string>> solveNQueens(int n) {
//         vector<string> board(n, string(n, '.'));

//         solve(board, 0, n);
//         return result;
//     }
// };

//------------------- Approch 2 ---------------------------------
class Solution {
public:
    vector<vector<string>> result;
    unordered_set<int> cols;
    unordered_set<int> dig;
    unordered_set<int> antidig;
    void solve(vector<string>& board, int row, int n) {
        if (row >= n) {
            result.push_back(board);
            return;
        }
        for (int col = 0; col < n; col++) {
            int digConst = row + col;
            int antidigConst = row - col;


            if (cols.find(col) != cols.end() || dig.find(digConst) != dig.end() || antidig.find(antidigConst) != antidig.end()){
                continue;
            }

            //recursion starts
            cols.insert(col);
            dig.insert(digConst);
            antidig.insert(antidigConst);
            board[row][col] = 'Q';

            solve(board, row + 1, n);

            cols.erase(col);
            dig.erase(digConst);
            antidig.erase(antidigConst);
            board[row][col] = '.';
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));

        solve(board, 0, n);
        return result;
    }
};