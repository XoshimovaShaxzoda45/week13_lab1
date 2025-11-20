#include <iostream>
using namespace std;

void setToHundred(int** p) {
    **p = 100;
}
int main() {
    int number;
    cin >> number;
    int* ptr=&number;
    setToHundred(&ptr);
    cout << number;
}