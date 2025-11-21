#include <iostream>
using namespace std;

int maxValue(int* ptrs[], int size) {
    if (size <= 0) return INT_MIN;
    int maxv = *ptrs[0];
    for (int i = 1; i < size; ++i)
        if (*ptrs[i] > maxv) maxv = *ptrs[i];
    return maxv;
}

int main() {
    int n;
    cin >> n;

    int *arr = new int[n];
    for (int i = 0; i < n; ++i)
        cin >> arr[i];

    // build pointer array
    int **ptrs = new int*[n];
    for (int i = 0; i < n; ++i)
        ptrs[i] = &arr[i];

    cout << maxValue(ptrs, n) << endl;

    delete[] ptrs;
    delete[] arr;
    return 0;
}