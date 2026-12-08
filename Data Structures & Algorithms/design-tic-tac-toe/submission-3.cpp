class TicTacToe {
public:

    vector<int> rows, cols;
    int diag = 0;
    int anti = 0;
    int size;

    TicTacToe(int n) {
        rows.assign(n, 0);
        cols.assign(n, 0);
        size = n;
    }
    
    int move(int row, int col, int player) {

        int score = (player == 1) ? 1 : -1;

        rows[row] += score;
        cols[col] += score;

        if (row + col == size - 1) anti += score;
        if (row == col) diag += score;

        if(abs(rows[row]) == size || abs(cols[col]) == size || abs(anti) == size || abs(diag) == size) {
            return player;
        }

        return 0;
        
    }
};

/**
 * Your TicTacToe object will be instantiated and called as such:
 * TicTacToe* obj = new TicTacToe(n);
 * int param_1 = obj->move(row,col,player);
 */
