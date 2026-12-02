#include <iostream>
using namespace std;
int main() {
    int day, awake, evidence;
    float time;
    bool isawake, hasevidence;
    cout << "==== NYCTURNE ====\n\n";
    cout << "Investigation day: ";
    cin >> day;
    cout << "Current time (0-23): ";
    cin >> time;
    cout << "\nIs detective awake? (1 = Yes, 0 = No): ";
    cin >> awake;
    cout << "\nHas evidence? (1 = Yes, 0 = No): ";
    cin >> evidence;
    cout << "\n==== INVESTIGATION STATUS ====\n\n";
    cout << "Investigation Day: " << day << endl;
    cout << "Time: " << time << "\n\n";
    if (time < 18) {
        cout << "Vision: Normal\n";
    }
    else if (time >= 18 && time <= 20) {
        cout << "Vision: Deteriorating\n";
    }
    else {
        cout << "Vision: Severely limited\n";
    }
    isawake = (awake == 1);
    hasevidence = (evidence == 1);
    if (isawake) {
        cout << "Detective: Awake\n";
    }
    else {
        cout << "Detective: Sleeping\n";
    }
    if (hasevidence) {
        cout << "Evidence: Available\n\n";
    }
    else {
        cout << "Evidence: Unavailable\n\n";
    }
    if (isawake && hasevidence) {
        cout << "Investigation can continue.";
    }
    else if (isawake && !hasevidence) {
        cout << "Awaiting evidence.";
    }
    else {
        cout << "Detective is sleeping.";
    }
    return 0;
}
