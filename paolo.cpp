#include <iostream>
using namespace std;

int* randArray(int n);

int main() {

    double* d_var = nullptr;
    double* d_array = nullptr;

    d_var = new double;
    d_array = new double[10];

    cout << "Enter a value for d_var: ";
    cin >> *d_var;
    cout << "Value stored at d_var: " << *d_var << endl;

    for (int i = 0; i < 10; i++) {
        d_array[i] = 1.0;
    }

    for (int i = 0; i < 10; i++) {
        cout << "d_array[" << i << "] = " << d_array[i] << endl;
    }

    delete d_var;
    delete[] d_array;

    d_var = nullptr;
    d_array = nullptr;

    int* arr = randArray(100);

    cout << "Odd index elements:" << endl;
    for (int i = 1; i < 100; i += 2) {
        cout << arr[i] << " ";
    }

    cout << endl;

    cout << "Indexes multiple of 3 and 5:" << endl;
    for (int i = 0; i < 100; i++) {
        if (i % 15 == 0) {
            cout << "index " << i << " -> " << arr[i] << endl;
        }
    }

    cout << "All elements:" << endl;
    for (int i = 0; i < 100; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    delete[] arr;
    arr = nullptr;

    return 0;
}

int* randArray(int n) {

    if (n <= 0) return nullptr;

    int* p = new int[n];

    for (int i = 0; i < n; i++) {
        p[i] = rand() % 1000;
    }

    return p;
}