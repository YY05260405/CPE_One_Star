//	A mid-summer night’s dream
#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n;
    int a[1000000];
    while(cin>>n){
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a,a+n);
        int l=a[(n-1)/2];
        int r=a[n/2];
        int cnt=0;
        for(int i=0;i<n;i++){
            if(a[i]>=l&&a[i]<=r){
                cnt++;
            }
        }
        cout<<l<<" "<<cnt<<" "<<r-l+1<<endl;
    }
}