//Hartals
#include<iostream>
using namespace std;
int main() {
	int t;
	cin >> t;
	while (t--) {
		int n, p;//n-number of day  p-有幾個政黨
		cin >> n >> p;
		int h[100] = { 0 };
		for (int i = 0; i < p; i++) {
			cin >> h[i];
		}
		int sum = 0;
		for (int i = 1; i <= n; i++) {//根據剛剛記錄的罷工把全部罷工日加起來
			if (i % 7 == 6 || i % 7 == 0) {//每個政黨的罷工周期h_i
				//永遠不會是7的倍數 因爲每7天是一個星期
				//如果某個政黨每隔7天罷工一次 
				continue;
			}
			for (int j = 0; j < p; j++) {
				if (i % h[j] == 0) {//判斷目前日期i是不是某個政黨的罷工日
					sum++;
					break;
				}
			}
		}
		cout << sum << endl;
	}
	return 0;
}