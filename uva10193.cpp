//All You Need Is Love!
#include<iostream>
#include<string>
#include<numeric>
using namespace std;
int binarytodecimal(string s){
    int num=0;
    for(int i=0;i<s.length();i++){
        num=num*2+(s[i]-'0');
    }
    return num;
}
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        string s1,s2;
        cin>>s1>>s2;
        int a=binarytodecimal(s1);
        int b=binarytodecimal(s2);
        int g=gcd(a,b);
        if(g>1){
            cout<<"Pair #"<<i<<": All you need is love!"<<endl;
        }else{
            cout<<"Pair #"<<i<<": Love is not all you need!"<<endl;
        }
    }
}