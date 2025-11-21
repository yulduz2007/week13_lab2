#include <iostream>
#include <iomanip>
using namespace std;

double average(double* ptrs[], int size) {
    if (size == 0) return 0.0;
    double sum = 0.0;
    for (int i = 0; i < size; ++i) sum += *ptrs[i];
    return sum / size;
}

int main() {
    int n;
    cin >> n;

    double *arr = new double[n];
    for (int i = 0; i < n; ++i)
        cin >> arr[i];

    double **ptrs = new double*[n];
    for (int i = 0; i < n; ++i)
        ptrs[i] = &arr[i];

    double avg = average(ptrs, n);

    cout << fixed << setprecision(1) << avg << endl;

    delete[] ptrs;
    delete[] arr;
    return 0;
}
