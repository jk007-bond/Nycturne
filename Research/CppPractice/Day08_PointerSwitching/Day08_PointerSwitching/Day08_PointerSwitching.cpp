#include <iostream>
using namespace std;
int main(){
	int a = 101;
	int b = 102;
	int c = 103;
	int* ptr = &a;
	cout <<"First Evidence ID: " << *ptr << endl;
	ptr = &b;
	cout <<"Second Evidence ID: "<< * ptr << endl;
	ptr = &c;
	cout <<"Third Evidence ID: " << *ptr << endl;
	return 0;
}