#include<iostream>
using namespace std;
void changeValue(int a) {
	a = 67;
}
void changeReference(int& a) {
	a = 69;
}
int main(){
	int evidenceID = 24;
	int reportNo = 48;
	changeValue(evidenceID);
	changeReference(reportNo);
	cout << evidenceID<<endl;
	cout << reportNo<<endl;
	return 0;
}