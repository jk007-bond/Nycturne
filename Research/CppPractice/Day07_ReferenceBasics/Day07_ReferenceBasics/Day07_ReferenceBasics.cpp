#include <iostream>
using namespace std;
int main() {
    int evidenceID = 101;
    int& ref = evidenceID;
    cout << evidenceID << endl;
    cout << ref << endl;
    ref = 500;
    cout << evidenceID << endl;
    return 0;
}