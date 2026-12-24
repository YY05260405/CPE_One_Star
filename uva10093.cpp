//An Easy Problem!
#include<iostream>
#include<string>
using namespace std;
//一個N進位數字R除以(N-1)的餘數
//等於各位數字相加後除以(N-1)的餘數
int main(){
    string s;
    while(cin>>s){
        int sum=0;
        int maxDigit=0;
        for(int i=0;i<s.length();i++){
            int digit;
            if(s[i]>='0'&&s[i]<='9'){
                digit=s[i]-'0';
            }else if(s[i]>='A'&&s[i]<='Z'){
                digit=s[i]-'A'+10;
            }else if(s[i]>='a'&&s[i]<='z'){
                digit=s[i]-'a'+36;
            }else{
                continue;
            }
            sum+=digit;
            if(digit>maxDigit){
                maxDigit=digit;
            }
        }
        if(sum==0){
            cout<<2<<endl;
            continue;
        }
        bool found=false;
        for(int n=max(2,maxDigit+1);n<=62;n++){
            if(sum%(n-1)==0){
                cout<<n<<endl;
                found=true;
                break;
            }
        }
        if(!found){
            cout<<"such number is impossible!\n";
        }
    }
}