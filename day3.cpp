#include <iostream>
#include <string>
using namespace std;

const int MAX_ROWS=1000;
const int MAX_COLS=1000;

int day3(char mat[MAX_ROWS][MAX_COLS],int rows, int cols){
    int sq_count=0;
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            if (mat[i][j] != '#') continue;
            for(int d=1;(i+d)<rows && (j+d)<cols;d++){ //d=1 means 2x2 matrix onwards d=2 3x3 and so on
                if(mat[i][j+d]=='#' && mat[i+d][j]=='#' && mat[i+d][j+d]=='#') sq_count++;
            }   
        }
    }
    return sq_count;
}


int main() {
    string in;
    if (!(cin >> in)) return 0;

    int cols = static_cast<int>(in.length());
    if (cols > MAX_COLS) {
        cout << "Too many columns\n";
        return 1;
    }

    char ch[MAX_ROWS][MAX_COLS];
    int rows = 0;

    do {
        if (rows >= MAX_ROWS) {
            cout << "Too many rows\n";
            return 1;
        }
        for (int j = 0; j < cols; j++) {
            ch[rows][j] = in[j];
        }
        rows++;
    } while (cin >> in);

    int result = day3(ch, rows, cols);
    cout << result << '\n';
    return 0;
}