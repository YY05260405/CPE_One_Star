//Tell me the frequencies!
#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
int main(){
    string s;
    bool first=true;
    while(getline(cin,s)){
        int cnt[128]={0};
        for(int i=0;i<s.length();i++){
            cnt[(unsigned char)s[i]]++;
        }
        int ascii[128];
        int size=0;
        for(int i=0;i<128;i++){
            if(cnt[i]>0){
                ascii[size++]=i;
            }
        }
        sort(ascii,ascii+size,[&](int a,int b){
            if(cnt[a]!=cnt[b]){
                return cnt[a]<cnt[b];
            }
            return a>b;
        });
        if(!first){
            cout<<endl;
        }
        first=false;
        for(int i=0;i<size;i++){
            cout<<ascii[i]<<" "<<cnt[ascii[i]]<<endl;
        }
    }
}