#include <iostream>
using namespace std;
int main() {
	string name;
	int day, alertness, ualertness;
	cout << "Enter detective name: ";
	cin >> name;
	cout << "Enter investigation day: ";
	cin >> day;
	cout << "Enter alertness: ";
	cin >> alertness;
	ualertness = alertness - 10;
	cout << "\n---- DETECTIVE STATUS ----\n\n";
	cout << "Name: " << name << endl;
	cout << "Investigation Day: " << day << endl;
	cout << "Original Alertness: " << alertness << endl;
	cout << "Updated Alertness: " << ualertness << endl;
}