#include <iostream>
using namespace std;
void avg(const double* arr, int size, double* result) {
    if (size == 0) {
        *result = 0.0;
        return;
    }
    double sum = 0.0;
    const double* ptr = arr;
    for (int i = 0; i < size; i++) {
        sum += *ptr;
        ptr++;
    }
    *result = sum / size;
}

int main() {
    int size;
    cin >> size;
    double arr[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    double average;
    avg(arr, size, &average);
    cout << average << endl;
    return 0;
}