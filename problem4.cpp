#include <iostream>
using namespace std;

void fixNeg(int* arr, int size) {
    int* ptr = arr;
    for (int i = 0; i < size; i++) {
        if (*ptr < 0) {
            *ptr = 0;
        }
        ptr++;
    }
}

int main() {
    int size;
    cin >> size;
    int arr[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    fixNeg(arr, size);
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}