//Sort! Sort!! and Sort!!!
#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n,m;
    while(cin>>n>>m){
        if(n==0&&m==0){
            cout<<"0 0"<<endl;
            break;
        }
        int a[10000];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a,a+n,[m](int x,int y){
            if(x%m!=y%m){
                return x%m<y%m;
            }    
            bool oddx=(x%2!=0);
            bool oddy=(y%2!=0);
            if(oddx!=oddy){
                return oddx;
            }
            if(oddx){
                return x>y;
            }
            return x<y;
        });
        cout<<n<<" "<<m<<endl;
        for(int i=0;i<n;i++){
            cout<<a[i]<<endl;
        }
    }
}