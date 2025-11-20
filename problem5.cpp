#include <iostream>
using namespace std;

int sum2D(int** m, int r, int c) {
    int sum = 0;
    for (int i = 0; i < r; i++) {
        int* row = *(m + i);
        for (int j = 0; j < c; j++) {
            sum += *(row + j);
        }
    }
    return sum;
}
int main() {
    int r, c;
    cin >> r >> c;
    int** matrix = new int*[r];
    for (int i = 0; i < r; i++) {
        matrix[i] = new int[c];
        for (int j = 0; j < c; j++) {
            cin >> matrix[i][j];
        }
    }
    cout << sum2D(matrix, r, c) << endl;
    for (int i = 0; i < r; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
    return 0;
}