#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* ptrA = a;
    const int* ptrB = b;
    int* ptrOut = out;

    while (ptrA < a + n && ptrB < b + m) {
        if (*ptrA <= *ptrB) {
            *ptrOut = *ptrA;
            ptrA++;
        } else {
            *ptrOut = *ptrB;
            ptrB++;
        }
        ptrOut++;
    }
    while (ptrA < a + n) {
        *ptrOut = *ptrA;
        ptrA++;
        ptrOut++;
    }
    while (ptrB < b + m) {
        *ptrOut = *ptrB;
        ptrB++;
        ptrOut++;
    }
}

int main() {
    int n, m;

    // Read first array
    cin >> n;
    int* a = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cin >> m;
    int* b = new int[m];
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }
    int* out = new int[n + m];
    mergeSorted(a, n, b, m, out);
    for (int i = 0; i < n + m; i++) {
        cout << out[i] << " ";
    }
    cout << endl;
    delete[] a;
    delete[] b;
    delete[] out;

    return 0;
}