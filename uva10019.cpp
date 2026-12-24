//Funny Encryption Method
#include<iostream>
using namespace std;
int countBits(int n){
    int cnt=0;
    while(n>0){
        if(n%2==1){
            cnt++;
        }
        n/=2;
    }
    return cnt;
}
int main(){
    int n;
    cin>>n;
    while(n--){
        int m;
        cin>>m;
        int b1=countBits(m);
        int hex=0;
        int base=1;
        int tmp=m;
        while(tmp>0){
            int digit=tmp%10;
            hex+=digit*base;
            base*=16;
            tmp/=10;
        }
        int b2=countBits(hex);
        cout<<b1<<" "<<b2<<endl;
    }
}