//Beat the Spread!
#include<iostream>
using namespace std;
//s:兩隊分數的總和  d:兩隊分數的絕對差
//假設兩隊分數分別是a和b,而且a比較大
//a+b=s  a-b=d
//兩個式子相加：2a=s+d => a=(s+d)/2
//兩個式子相減：2b=s-d => b=(s-d)/2
int main(){
    int n;
    cin>>n;
    while(n--){
        int s,d;
        cin>>s>>d;
        if(s<d||(s+d)%2!=0){
            cout<<"impossible"<<endl;
        }else{
            int a=(s+d)/2;
            int b=(s-d)/2;
            cout<<a<<" "<<b<<endl;
        }
    }
}