#include <iostream>
using namespace std;
int main() {
    int reports[5];
    cout << "NYCTURNE INVESTIGATION DATABASE\n";
    for (int i = 0; i < 5; i++) {
        cout << "Enter report ID " << i + 1 << ": ";
        cin >> reports[i];
    }
    cout << "\nREGISTERED REPORTS\n";
    for (int i = 0; i < 5; i++) {
        cout << reports[i] << endl;
    }
    return 0;
}