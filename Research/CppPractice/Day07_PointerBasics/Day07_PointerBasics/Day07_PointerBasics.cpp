#include <iostream>
using namespace std;
int main() {
    int evidenceID = 101;
    int* ptr = &evidenceID;
    cout << "Evidence ID: " << evidenceID << endl;
    cout << "Memory Address: " << &evidenceID << endl;
    cout << "Pointer Value: " << ptr << endl;
    return 0;
}