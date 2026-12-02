#include <iostream>
using namespace std;
void showTitle() {
    cout << "============================\n";
    cout << "          NYCTURNE\n";
    cout << "    INVESTIGATION SYSTEM\n";
    cout << "============================\n";

}
int calculateTotal(int processed, int pending) {
    return processed + pending;

}
bool checkEvidence(int evidence) {
    if (evidence > 0) {
        return true;
    }
    else {
        return false;
    }

}
void displayResults(int processed, int pending, int evidence) {
    cout << "\n--- INVESTIGATION REPORT ---\n";
    cout << "Processed Reports: " << processed << endl;
    cout << "Pending Reports: " << pending << endl;
    cout << "Total Reports: "
        << calculateTotal(processed, pending) << endl;
    if (checkEvidence(evidence)) {
        cout << "Evidence Status: Available\n";
    }
    else {
        cout << "Evidence Status: Unavailable\n";
    }
}
int main() {
    int processed, pending, evidence;
    showTitle();
    cout << "Enter processed reports: ";
    cin >> processed;
    cout << "Enter pending reports: ";
    cin >> pending;
    cout << "Enter evidence count: ";
    cin >> evidence;
    displayResults(processed, pending, evidence);
    return 0;
}