#include <iostream>
using namespace std;

int countValid(int* arr[], int size) {
    int count = 0;
    int** ptr = arr;
    for (int i = 0; i < size; i++) {
        if (*ptr != nullptr) {
            count++;
        }
        ptr++;
    }
    return count;
}
int main() {
    int size;
    cin >> size;
    int* arr[size];
    for (int i = 0; i < size; i++) {
        char ch;
        cin >> ch;
        if (ch == 'n') {
            arr[i] = nullptr;
        } else {
            int val = ch - '0';
            arr[i] = new int(val);
        }
    }
    cout << countValid(arr, size) << endl;
    for (int i = 0; i < size; i++) {
        delete arr[i];
    }
    return 0;
}