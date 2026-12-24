//Parity
#include<iostream>
using namespace std;
int main() {
	int n;
	while (cin >> n && n != 0) {
		string binary = "";
		int count = 0;
		while (n > 0) {
			int r = n % 2;
			binary = char(r + '0') + binary;
			if (r == 1) {
				count++;
			}
			n = n / 2;
		}
		cout << "The parity of " << binary << " is " << count << " (mod 2)." << endl;
	}
}