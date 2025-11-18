#include <iostream>
#include <iomanip>
using namespace std;

void fillArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}

void printArray(const int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << setw(5) << a[i];
    }
    cout << endl;
}

int processArray(const int a[], int n) {
    int s = 0;
    for (int i = 0; i < n; i++) {
        s += a[i];
    }
    return s;
}

void modifyArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        a[i] += 1;
    }
}

template<typename T>
void fillArrayT(T a[], int n) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}

template<typename T>
void printArrayT(const T a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << setw(5) << a[i];
    }
    cout << endl;
}

template<typename T>
T processArrayT(const T a[], int n) {
    T s = 0;
    for (int i = 0; i < n; i++) {
        s += a[i];
    }
    return s;
}

template<typename T>
void modifyArrayT(T a[], int n) {
    for (int i = 0; i < n; i++) {
        a[i] += 1;
    }
}

int main() {
    int n;
    cin >> n;
    int* a = new int[n];

    fillArray(a, n);
    printArray(a, n);

    int result = processArray(a, n);
    cout << result << endl;

    modifyArray(a, n);
    printArray(a, n);

    delete[] a;
    return 0;
}
