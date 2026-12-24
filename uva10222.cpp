#include<iostream>
#include<string>
using namespace std;

int main(){
    string keyboard="`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    string s;
    while(getline(cin,s)){
        for(int i=0;i<s.length();i++){
            char c=tolower(s[i]);
            if(c==' '){
                cout<<" ";
            }else{
                for(int j=0;j<keyboard.length();j++){
                    if(c==keyboard[j]){
                        cout<<keyboard[j-2];
                        break;
                    }
                }
            }
        }
        cout<<endl;
    }
    return 0;
}