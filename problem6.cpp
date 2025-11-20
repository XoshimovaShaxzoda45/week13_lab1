#include <iostream>
#include <string>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr) {
        cout << "null";
    } else {
        cout << *p;
    }
}
int main() {
    string input1, input2;
    int* ptr1 = nullptr;
    int* ptr2 = nullptr;
    cin >> input1 >> input2;
    if (input1 != "n") {
        int* val1 = new int(stoi(input1));
        ptr1 = val1;
    }

    if (input2 != "n") {
        int* val2 = new int(stoi(input2));
        ptr2 = val2;
    }
    printIfValid(ptr1);
    cout << ", ";
    printIfValid(ptr2);
    cout << endl;
    if (ptr1 != nullptr) delete ptr1;
    if (ptr2 != nullptr) delete ptr2;
    return 0;
}