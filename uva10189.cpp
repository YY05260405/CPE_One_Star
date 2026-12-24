//Minesweeper
#include<iostream>
using namespace std;
//給一地圖 *地雷 .沒有地雷 把.改成他周圍8個位置總共有幾顆地雷
//(x-1,y-1)  (x-1,y)  (x-1,y+1)
//(x,y-1)    (x,y)    (x,y+1)
//(x+1,y-1)  (x+1 y)  (x+1,y+1)
int main() {
	int n, m;
	int fieldNum = 1;
	while (cin >> n >> m) {
		if (n == 0 && m == 0) {
			break;
		}
		char field[100][100];
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				cin >> field[i][j];
			}
		}
		if (fieldNum > 1) {//題目規定一定要有empty line between field outputs
			cout << endl;
		}
		cout << "Field #" << fieldNum << ":" << endl;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				if (field[i][j] == '*') {
					cout << '*';
				}
				else {//在.的時候
					int count = 0;
					for (int x = i - 1; x <= i + 1; x++) {//檢查目前所在的格子是否有*
						for (int y = j - 1; y <= j + 1; y++) {//檢查3*3的區域
							//(x=i-1 y=j-1)  (x=i-1 y=j)  (x=i-1 y=j+1)
							//(x=i y=j-1)    (目前的格子)   (x=i y=j+1)
							//(x=i+1 y=j-1)  (x=i+1 y=j)  (x=i+1 y=j+1)
							if (x >= 0 && x < n && y >= 0 && y < m && field[x][y] == '*') {
								//列的索引不能小於0 && 列的索引不能超過地圖範圍 && 欄的索引不能小於0
								// && 欄的索引不能超過地圖範圍 && 這個位置必須是地雷
								count++;
							}//這裡一整大串都只是在算目前所在的field[i][j]的count而已
						}
					}
					cout << count;//書櫥目前所在的位置的count
				}
			}
			cout << endl;//結束這一欄
		}
		fieldNum++;//下一個測資
	}
	return 0;
}