#include <iostream>
using namespace std;
void title() {
	cout << "================================\n          NYCTURNE\n    EVIDENCE MODIFICATION\n================================\n\n";
}
void changeID(int* a, string& b) {
	*a = 999;
	b = "Damaged photograph";
	cout << "Updated Evidence ID: " << *a << endl;
	cout << "Updated Description: " << b << endl;
}
void end() {
	cout << "\n================================\n       UPDATE COMPLETE\n================================";
}
int main() {
	int evidenceID = 101;
	string desc = "Torn photograph";
	int* ptr = &evidenceID;
	title();
	cout << "Original Evidence ID: " << evidenceID << endl;
	cout << "Original Description: " << desc << endl;
	cout << "\nUpdating evidence...\n\n";
	changeID(ptr, desc);
	end();
	return 0;
}