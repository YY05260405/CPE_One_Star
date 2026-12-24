//Square Numbers
#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int a,b;
    while(cin>>a>>b&&(a!=0&&b!=0)){
        int start=ceil(sqrt(a));//大於等於a的最小整數平方根
        int end=floor(sqrt(b));//小於等於b的最大整數平方根
        cout<<end-start+1<<endl;
    }
}