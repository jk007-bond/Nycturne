#include <iostream>
using namespace std;
int main() {
    int a = 100;
    int b = 200;
    int c = 300;
    int* ptr1 = &a;
    int* ptr2 = &a;
    int* ptr3 = &b;
    if (ptr1 == ptr2) {
        cout << "ptr1 and ptr2 point to the SAME memory address." << endl;
    }
    else {
        cout << "ptr1 and ptr2 point to DIFFERENT memory addresses." << endl;
    }
    if (ptr1 == ptr3) {
        cout << "ptr1 and ptr3 point to the SAME memory address." << endl;
    }
    else {
        cout << "ptr1 and ptr3 point to DIFFERENT memory addresses." << endl;
    }
    return 0;
}