#include<iostream>
using namespace std;
int cycle(int n){
    int count=1;
    while(n!=1){
        if(n%2==1){
            n=3*n+1;
        }else{
            n/=2;
        }
        count++;    
    }
    return count;
}
int main(){
    int i,j;
    while(cin>>i>>j){
        int a=i,b=j;
        if(a>b){
            swap(a,b);
        }
        int max=0;
        for(int m=a;m<=b;m++){
            int cnt=cycle(m);
            if(cnt>max){
            max=cnt;
            }
        }
        cout<<i<<" "<<j<<" "<<max<<endl;
    }
    return 0;
}