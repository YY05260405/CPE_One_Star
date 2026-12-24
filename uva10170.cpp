//The Hotel with Infinite Rooms
#include<iostream>
using namespace std;
//D={(X-S+1)(S+X)}/2 => {(X-S+1)(S+X)}/2>=D
//因為累積天數會一直增加,所以可以使用二分搜尋
int main(){
    long long s,d;
    while(cin>>s>>d){
        long long left=0;
        long long right=min(d/s,50000000LL);//額外設定的上限,避免搜尋範圍過大
        //d/s:搜尋範圍的上限之一
        //LL:這個整數是long long型別
        //min(a,b):會回傳兩個數字中比較小的那個
        while(left<right){
            long long mid=(left+right)/2;
            long long total=(mid+1)*(2*s+mid)/2;//計算住宿總天數
            //等差級數公式:S+(S+1)+...+(S+mid)
            if(total>=d){//二分搜尋
                right=mid;//如果累積天數已經足夠
            }else{//往左找更小的答案
                left=mid+1;//如果累積天數不足
            }//往右找更大的答案
        }
        cout<<s+left<<endl;
    }
}