#include<iostream>
using namespace std;
int main()
{
	int num;
	cout << "enter a number in range of 1 through 10:";
	cin >> num;
	if (num == 1) {
		cout << "roman num is I" << endl;
	}
	else if (num == 2) {
		cout << "roman num is II" << endl;
	}
	else if (num == 3) {
		cout << "roman num is III" << endl;
	}
	else if (num == 4) {
		cout << "roman num is IV" << endl;
	}
	else if (num == 5) {
		cout << "roman num is V" << endl;
	}
	else if (num == 6) {
		cout << " roman num is VI" << endl;
	}
	else if (num == 7) {
		cout << "roman num is VII" << endl;
	}
	else if (num == 8) {
		cout << "roman num is VIII" << endl;
	}
	else if (num == 9) {
		cout << "roman num is IX" << endl;
	}
	else if (num == 10) {
		cout << "roman num is X" << endl;
	}
	else {
		cout << "error: num must be in range" << endl;
	}
		return 0;
	}