#include<iostream>
#include<string>
using namespace std;
int cycle(string n){
    while(n.length()>1){
        int total=0;
        for(int i=0;i<n.length();i++){
            total+=n[i]-'0';
        }
        n=to_string(total);
    }
    return stoi(n);
}
int main(){
    string n;
    while(cin>>n&&n!="0"){
        int result=cycle(n);
        cout<<result<<endl;
    }
}