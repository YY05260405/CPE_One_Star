#include<iostream>
using namespace std;
int main(){
    int a,b;
    while(cin>>a>>b&&(a!=0||b!=0)){
        int carry=0;
        int num=0;
        while(a!=0||b!=0){
            int sum=a%10+b%10+carry;
            if(sum>=10){
                carry=1;
                num++;
            }else{
                carry=0;
            }
            a/=10;
            b/=10;
        }
        if(num==0){
            cout<<"No carry operation."<<endl;
        }else if(num==1){
            cout<<"1 carry operation."<<endl;
        }else{
            cout<<num<<" carry operations."<<endl;
        }
    }
}