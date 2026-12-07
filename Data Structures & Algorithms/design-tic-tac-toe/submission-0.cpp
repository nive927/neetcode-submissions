class TicTacToe {
public:
    vector<int> rows, cols; 
    int diag = 0, anti = 0;
    int n;

    TicTacToe(int n) : rows(n, 0), cols(n, 0), n(n) {}

    int move(int row, int col, int player) {
        int point = (player == 1) ? 1 : -1;

        rows[row] += point;
        cols[col] += point;
        if (row == col)         diag += point;
        if (row + col == n - 1) anti += point; 

        if (abs(rows[row]) == n || abs(cols[col]) == n ||
            abs(diag) == n || abs(anti) == n) {
            return player;                
        }
        return 0;
    }
};