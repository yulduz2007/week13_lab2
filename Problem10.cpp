#include <iostream>
using namespace std;

int isEven(int x) { return x % 2 == 0 ? 1 : 0; }

int main() {
    int n;
    cin >> n;

    int *arr = new int[n];
    for (int i = 0; i < n; ++i)
        cin >> arr[i];


    int (*funcs[])(int) = { isEven };
    int (*fptr)(int) = funcs[0];

    int count = 0;
    for (int i = 0; i < n; ++i)
        if (fptr(arr[i])) ++count;

    cout << count << endl;

    delete[] arr;
    return 0;
}
