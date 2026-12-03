#include <iostream>
using namespace std;
int main() {
	int id;
	cout << "Enter the Evidence ID: ";
	cin >> id;
	cout << "Evidence ID: " << id << endl;
	cout << "Evidence Memory Address: " << &id;
}