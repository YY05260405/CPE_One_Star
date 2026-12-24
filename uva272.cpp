#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    bool first=true;
    while(getline(cin,s)){
        for(int i=0;i<s.length();i++){
            char c=s[i];
            if(c=='"'&&first){
                cout<<"``";
                first=false;
            }else if(c=='"'&&!first){
                cout<<"''";
                first=true;
            }else{
                cout<<c;
            }
        }
        cout<<endl;
    }
}