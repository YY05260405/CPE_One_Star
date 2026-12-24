#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string a,b;
    while(getline(cin,a)&&getline(cin,b)){//題目講一行是一組測資所以要用getline
        int cntA[26]={0},cntB[26]={0};
        for(int i=0;i<a.length();i++){
            if(a[i]>='a'&&a[i]<='z'){
                cntA[a[i]-'a']++;
            }
        }
        for(int i=0;i<b.length();i++){
            if(b[i]>='a'&&b[i]<='z'){
                cntB[b[i]-'a']++;
            }
        }
        for(int i=0;i<26;i++){
            int times=min(cntA[i],cntB[i]);
            for(int j=0;j<times;j++){
                cout<<char(i+'a');
            }
        }
        cout<<endl;
    }
}