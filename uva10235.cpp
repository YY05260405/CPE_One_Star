//Simply Emirp
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
//emirp-是質數，而且反轉后也是質數，且反轉后的數字與原數不同
//prime是質數，但反轉后不是emirp
//17 是質數，反轉後是71，而71也是質數，所以17 is emirp.
//19 是質數，反轉後是91，但91 = 7×13，不是質數，所以19 is prime.
//18 不是質數，所以18 is not prime.
//如果數字反轉後仍然是自己，例如 11，即使它是質數，也不是 Emirp
bool isprime(int n) {
	if (n < 2) {
		return false;
	}
	for (int i = 2; i * i <= n; i++) {
		if (n % i == 0) {
			return false;
		}
	}
	return true;
}
int main() {
	int n;
	while (cin >> n) {
		if (!isprime(n)) {
			cout << n << " is not prime." << endl;
			continue;//跳過目前這一輪，進入下一輪迴圈
		}//break: 跳出目前所在的迴圈
		//return 0: 結束整個 main() 函式
		string N;
		N = to_string(n);
		reverse(N.begin(), N.end());
		int rev = stoi(N);
		if (rev != n && isprime(rev)) {
			cout << n << " is emirp." << endl;
		}
		else {
			cout << n << " is prime." << endl;
		}
	}
	return 0;
}