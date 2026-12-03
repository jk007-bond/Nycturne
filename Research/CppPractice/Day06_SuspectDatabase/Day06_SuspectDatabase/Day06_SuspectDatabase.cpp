#include <iostream>
#include <string>
using namespace std;
int main() {
    string suspects[3];
    cout << "NYCTURNE SUSPECT DATABASE\n\n";
    for (int i = 0; i < 3; i++) {
        cout << "Enter suspect name " << i + 1 << ": ";
        getline(cin, suspects[i]);
    }
    cout << "\nREGISTERED SUSPECTS\n";
    for (int i = 0; i < 3; i++) {
        cout << i + 1 << ". " << suspects[i] << endl;
    }
    return 0;
}