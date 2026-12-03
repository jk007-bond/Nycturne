#include <iostream>
using namespace std;
int main() {
	int evIDS[5] = { 12,24,36,48,60 };
	int* ptr = evIDS;
	for (int i = 0; i < 5; i++) {
		cout << *(ptr + i)<<endl;
	}
}