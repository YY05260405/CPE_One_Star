#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int r;
        cin>>r;
        int s[500];
        int cnt=0;
        for(int i=0;i<r;i++){
            cin>>s[i];
        }
        for(int i=0;i<r;i++){
            for(int j=i+1;j<r;j++){
                if(s[i]>s[j]){
                    swap(s[i],s[j]);
                }
            }
        }
        int med=r/2,d=0;
        for(int i=0;i<r;i++){
            d+=abs(s[i]-s[med]);
        }
        cout<<d<<endl;
    }
    return 0;
}