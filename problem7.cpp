#include <iostream>
using namespace std;

int* findMax(int* arr, int size) {
    if (size == 0) return nullptr;
    int* maxPtr = arr;
    int* ptr = arr + 1;
    for (int i = 1; i < size; i++) {
        if (*ptr > *maxPtr) {
            maxPtr = ptr;
        }
        ptr++;
    }
    return maxPtr;
}

int main() {
    int size;
    cin >> size;
    int arr[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    int* maxPtr = findMax(arr, size);
    if (maxPtr != nullptr) {
        cout << *maxPtr << endl;
    }
    return 0;
}