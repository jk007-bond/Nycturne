#include <iostream>
using namespace std;
int main() {
    int n;
    int i = 1;
    cout << "================================\n";
    cout << "          NYCTURNE\n";
    cout << "     INVESTIGATION SYSTEM\n";
    cout << "================================\n\n";
    cout << "Enter number of reports: ";
    cin >> n;
    cout << "\nProcessing investigation reports...\n\n";
    if (n >= 1 && n <= 20) {
        while (i <= n) {
            if (i == 3) {
                cout << "Report " << i << " skipped.\n";
                i++;
                continue;
            }
            cout << "Report " << i << " processed.\n";
            i++;
        }
        cout << "\nInvestigation processing completed.\n\n";
        cout << "Total reports received: " << n << endl;
        cout << "Reports processed: " << n - (n >= 3 ? 1 : 0);
    }
    else if (n < 1) {
        cout << "Invalid report count.";
    }
    else {
        cout << "Maximum report limit exceeded.";
    }
    return 0;
}
