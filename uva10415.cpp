//Eb Alto Saxophone Player
#include<iostream>
#include<string>
#include<limits>
using namespace std;
int main(){
    int t;
    cin>>t;
    cin.ignore(numeric_limits<streamsize>::max(),'\n');
    string finger[128];
    finger['c']="2347890";
    finger['d']="234789";
    finger['e']="23478";
    finger['f']="2347";
    finger['g']="234";
    finger['a']="23";
    finger['b']="2";

    finger['C']="3";
    finger['D']="1234789";
    finger['E']="123478";
    finger['F']="12347";
    finger['G']="1234";
    finger['A']="123";
    finger['B']="12";

    while(t--){
        string song;
        getline(cin,song);
        int cnt[10]={0};
        bool last[10]={false};
        for(int i=0;i<song.size();i++){
            bool now[10]={false};
            for(int j=0;j<finger[song[i]].size();j++){
                char c=finger[song[i]][j];
                int x;
                if(c=='0'){
                    x=9;
                }else{
                    x=c-'1';
                }
                now[x]=true;
            }
            for(int j=0;j<10;j++){
                if(now[j]&&!last[j]){
                    cnt[j]++;
                }
            }
            for(int j=0;j<10;j++){
                last[j]=now[j];
            }
        }
        for(int i=0;i<10;i++){
            if(i>0)cout<<" ";
            cout<<cnt[i];
        }
        cout<<endl;
    }
}