#include <iostream>
using namespace std;
int main() {
    int reports[5] = { 101, 102, 103, 104, 105 };
    cout << "NYCTURNE REPORT DATABASE\n";
    for (int i = 0; i < 5; i++) {
        cout << "Report " << i + 1 << ": ";
        cout << reports[i] << endl;
    }
    return 0;
}