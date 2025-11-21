#include <iostream>
using namespace std;

int* append(int* arr, int &size, int val) {
    int newSize = size + 1;
    int* newArr = new int[newSize];
    for (int i = 0; i < size; ++i) {
        newArr[i] = arr[i];
    }
    newArr[size] = val;
    delete[] arr;
    size = newSize;
    return newArr;
}

int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin >> n;

    int *a = nullptr;
    if (n > 0) {
        a = new int[n];
        for (int i = 0; i < n; ++i)
            cin >> a[i];
    }

    int val;
    cout<<"Enter value to be added: ";
    cin >> val;

    a = append(a, n, val);

    for (int i = 0; i < n; ++i) {
        if (i) {
            cout << ' ';
            cout << a[i];
        }
    }
    cout <<endl;

    delete[] a;
    return 0;
}
