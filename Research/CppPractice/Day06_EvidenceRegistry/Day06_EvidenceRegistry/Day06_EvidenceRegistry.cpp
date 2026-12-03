#include <iostream>
#include<string>
using namespace std;
void title() {
	cout << "================================\n       NYCTURNE\n    EVIDENCE REGISTRY\n================================\n\n";
}
void db() {
	cout << "\n================================\n       EVIDENCE DATABASE\n================================\n\n";
}
void evreg(int q, int a[], string g[]) {
	for (int i = 0;i < q;i++) {
		cout << "\nEnter evidence ID: ";
		cin >> a[i];
		cin.ignore();
		cout << "Enter description: ";
		getline(cin, g[i]);
		cout << "\n";
	}
}
void evdb(int q, int a[], string g[]) {
	for (int i = 0;i < q;i++) {
		cout << a[i] << " - " << g[i] << endl;
	}
}
void search(bool f, int q, int b, int a[], string g[]) {
	for (int i = 0;i<q;i++) {
		if (a[i] == b) {
			f = true;
			cout << "\nEvidence found!";
			cout << "Description: " << g[i] << endl;
		}
	}
	if (!f) {
		cout << "\nEvidence not found!";
	}
}
int main() {
	int n, s, id[100];
	string evi[100];
	bool find = false;
	title();
	cout << "Enter number of evidence records: ";
	cin >> n;
	evreg(n, id, evi);
	db();
	evdb(n, id, evi);
	cout << "\n\nEnter evidence ID to search: ";
	cin >> s;
	search(find, n, s, id, evi);
	return 0;
}