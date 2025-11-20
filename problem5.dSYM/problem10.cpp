#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* endA = a + n;
    const int* endB = b + m;
    int* outPtr = out;

    while (a < endA && b < endB) {
        if (*a < *b) {
            *outPtr++ = *a++;
        } else {
            *outPtr++ = *b++;
        }
    }

    while (a < endA) {
        *outPtr++ = *a++;
    }

    while (b < endB) {
        *outPtr++ = *b++;
    }
}

int main() {
    int n, m;
    cout << "Enter size of first sorted array: ";
    cin >> n;
    int a[100];
    cout << "Enter " << n << " elements in sorted order: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "Enter size of second sorted array: ";
    cin >> m;
    int b[100];
    cout << "Enter " << m << " elements in sorted order: ";
    for (int i = 0; i < m; i++) cin >> b[i];

    int out[200];
    mergeSorted(a, n, b, m, out);

    cout << "Merged array: ";
    for (int i = 0; i < n + m; i++) cout << out[i] << " ";
    cout << endl;

    return 0;
}
