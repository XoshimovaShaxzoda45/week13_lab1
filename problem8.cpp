#include <iostream>
using namespace std;

void reverseArr(int** arr, int size) {
    int* start = *arr;
    int* end = *arr + size - 1;

    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}
int main() {
    int size;
    cin >> size;
    int* dynamicArr = new int[size];
    for (int i = 0; i < size; i++) {
        cin >> dynamicArr[i];
    }
    reverseArr(&dynamicArr, size);
    for (int i = 0; i < size; i++) {
        cout << dynamicArr[i];
    }
    cout << endl;
    delete[] dynamicArr;
    return 0;
}