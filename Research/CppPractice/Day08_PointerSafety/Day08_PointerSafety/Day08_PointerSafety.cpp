#include <iostream>
using namespace std;
int main() {
	int* ptr = nullptr;
	if (ptr != nullptr) {
		cout <<"The collected evidence is " << *ptr <<"."<< endl;
	}
	else {
		cout << "No evidence collected." << endl;
	}
	int ID = 101;
	ptr = &ID;
	if (ptr != nullptr) {
		cout << "The collected evidence is " << *ptr << "." << endl;
	}
	else {
		cout << "No evidence collected." << endl;
	}
}