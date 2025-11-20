#include <iostream>
using namespace std;
void printIfValid(int* p) {
    if (p == nullptr) {
        cout << "null" << endl;
        cout << *p << endl;
    }
}
int main() {
    char input;
    cout << "Enter an integer for nullptr: ";
    cin >> input;
    int value;
    int* ptr = nullptr;
    if (input == 'n') {
        ptr = nullptr;
    } else {
        value = input - '0';
        ptr = &value;
    }
    printIfValid(ptr);
    return 0;
}
