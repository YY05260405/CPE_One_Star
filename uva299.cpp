//Train Swapping
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    while(n--){
        int l;
        cin>>l;
        int a[55];
        for(int i=0;i<l;i++){
            cin>>a[i];
        }
        int cnt=0;
        for(int i=0;i<l-1;i++){
            for(int j=0;j<l-1-i;j++){
                if(a[j]>a[j+1]){
                    swap(a[j],a[j+1]);
                    cnt++;
                }
            }
        }
        cout<<"Optimal train swapping takes "<<cnt<<" swaps."<<endl;
    }
}