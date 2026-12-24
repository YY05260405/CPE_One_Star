//2 the 9s
#include<iostream>
#include<string>
using namespace std;
int main() {
	string s;
	while (cin >> s && s != "0") {
		int sum = 0;
		for (int i = 0; i < s.length(); i++) {
			sum += s[i] - '0';
		}
		if (sum % 9 != 0) {
			cout << s << " is not a multiple of 9." << endl;
		}
		else {
			int degree = 1;
			while (sum != 9) {
				int temp = 0;
				while (sum > 0) {
					temp += sum % 10;
					sum /= 10;
				}
				sum = temp;
				degree++;
			}
			cout << s << " is a multiple of 9 and has 9-degree " << degree << "." << endl;
		}
	}
	return 0;
}