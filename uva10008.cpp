#include<iostream>
#include<string>
#include<algorithm>
#include<cctype>
using namespace std;
struct letter{
    char ch;
    int cnt;
};
bool cmp(letter a,letter b){
    if(a.cnt!=b.cnt){
        return a.cnt>b.cnt;
    }
    return a.ch<b.ch;
}
int main(){
    int n;
    cin>>n;
    cin.ignore();
    int cnt[26]={0};
    while(n--){
        string s;
        getline(cin,s);
        for(int i=0;i<s.length();i++){
            if(isalpha(s[i])){
                char c=toupper(s[i]);
                cnt[c-'A']++;
            }
        }
    }
    letter l[26];
    int total=0;
    for(int i=0;i<26;i++){
        if(cnt[i]>0){
            l[total].ch='A'+i;
            l[total].cnt=cnt[i];
            total++;
        }
    }
    sort(l,l+total,cmp);
    for(int i=0;i<total;i++){
        cout<<l[i].ch<<" "<<l[i].cnt<<endl;
    }
    return 0;
}