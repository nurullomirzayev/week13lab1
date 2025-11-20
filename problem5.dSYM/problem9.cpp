#include <iostream>
using namespace std;

void avg(const double* arr, int size, double* result) {
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    *result = sum / size;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    double arr[100];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    double average;
    avg(arr, n, &average);
    cout << "Average: " << average << endl;

    return 0;
}
