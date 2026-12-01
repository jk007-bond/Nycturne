#include <iostream>
#include <string>

using namespace std;
int main(){
    string name;
    int day;
    cout << "Enter detective name: ";
    cin >> name;
    cout << "Enter investigation day: ";
    cin >> day;
    cout << "Detective: " << name << endl;
    cout << "Day: " << day << endl;
    return 0;
}