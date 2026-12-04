#include <iostream>
using namespace std;
void showEvidence(int* ptr) {
    if (ptr == nullptr) {
        cout << "No evidence selected." << endl;
    }
    else {
        cout << "Selected Evidence: " << *ptr << endl;
    }
}
int main() {
    int ev1 = 101;
    int ev2 = 102;
    int ev3 = 103;
    int* selectedPtr = nullptr;
    cout << "================================\n";
    cout << "           NYCTURNE\n";
    cout << "    EVIDENCE POINTER SYSTEM\n";
    cout << "================================\n\n";
    selectedPtr = &ev1;
    showEvidence(selectedPtr);
    cout << "\nSwitching evidence...\n\n";
    selectedPtr = &ev2;
    showEvidence(selectedPtr);
    cout << "\nSwitching evidence...\n\n";
    selectedPtr = &ev3;
    showEvidence(selectedPtr);
    cout << "\nClearing selection...\n\n";
    selectedPtr = nullptr;
    showEvidence(selectedPtr);
    cout << "\n================================\n";
    cout << "       SYSTEM COMPLETE\n";
    cout << "================================\n";
    return 0;
}