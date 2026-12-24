//GCD
#include<iostream>
using namespace std;
//gcd：能夠同時整除多個非零整數的最大正整數
//8 & 12的公因數有1 2 4 最大的是4 ∴gcd(8,12)=4
//把1～N中所有不同的兩兩組合(i,j)的GCD加起來
//N = 4
//(1,2) → gcd = 1
//(1,3) → gcd = 1
//(1,4) → gcd = 1
//(2,3) → gcd = 1
//(2,4) → gcd = 2
//(3,4) → gcd = 1
int GCD(int i, int j) {
	while (j != 0) {//公式：gcd(a,b)=gcd(b,a mod b)
		int temp = i % j;//gcd(12,8)=gcd(8,12%8)=gcd(8,4)
		i = j;//12 % 8 = 4 -> gcd(8,4)
		j = temp;//8 % 4 = 0 ∴ans=4
	}//12因數：1 2 3 4 6 12  8因數：1 2 4 8  公因數：1 2 4
	return i;//8因數：1 2 4 8  4因數：1 2 4  公因數：1 2 4
}//a=bq+r  a被除數 b除數 q商數 r餘數
//如果一個數可以同時整除12和8，那麼它也一定可以整除4
//反過來，如果一個數可以同時整除8和4，那麼它也一定可以整除12
//因此，12和8的公因數，跟8和4的公因數完全相同，最大公因數自然也相同
//如果b>a，gcd(8,12)=gcd(12,8%12)  8÷12=0餘8 ∴gcd(12,8)...
int main() {
	int n;
	while (cin >> n && n != 0) {
		int g = 0;
		for (int i = 1; i < n; i++) {
			for (int j = i + 1; j <= n; j++) {
				g += GCD(i, j);
			}
		}
		cout << g << endl;
	}
}