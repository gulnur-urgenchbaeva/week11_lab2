#include <iostream>
#include <vector>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    int r, c;
    cout << "Enter size of array: ";
    cin >> r >> c;
    vector<vector<int> > matrix (r, vector<int>(c));
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int val;
            cin >> val;
            matrix[i][j] = val;
        }
    }
    int sumChecking = 0;
    for (int i = 0; i < r; i++) {
        sumChecking += matrix[i][0];
    }

    string result = "Magic Square";
    for (int i = 0; i < r; i++) {
        int sum = 0;
        for (int j = 0; j < c; j++) {
            sum += matrix[i][j];
        }
        if (sum != sumChecking) {
            result = "Not Magic Square";
            break;
        }
    }

    for (int i = 0; i < c; i++) {
        int sum = 0;
        for (int j = 0; j < r; j++) {
            sum += matrix[j][i];
        }
        if (sum != sumChecking) {
            result = "Not Magic Square";
            break;
        }
    }

    int mainDiagonalSum = 0;
    for (int i = 0; i < r; i++) {
        mainDiagonalSum += matrix[i][i];
    }
    if (mainDiagonalSum != sumChecking) {
        result = "Not Magic Square";
    }

    int antiDiagonalSum = 0;
    for (int i = 0; i < r; i++) {
        antiDiagonalSum += matrix[i][r-1-i];
    }
    if (antiDiagonalSum != sumChecking) {
        result = "Not Magic Square";
    }

    cout << result << endl;
    return 0;

}