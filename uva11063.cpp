//B2-Sequence 
#include<iostream>
using namespace std;
//所有兩兩相加的結果是否都不一樣
int main(){
    int n;
    int Case=1;
    while(cin>>n){
        int a[105];
        int sums[5050];
        int count=0;
        bool valid=true;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(a[i]<=false){
                valid=false;
            }
            if(i>0&&a[i]<=a[i-1]){
                valid=false;
            }
        }
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                int sum=a[i]+a[j];
                for(int k=0;k<count;k++){
                    if(sums[k]==sum){
                        valid=false;
                        break;
                    }
                }
                sums[count]=sum;
                count++;
            }
        }
        cout<<"Case #"<<Case++<<": ";
        if(valid){
            cout<<"It is a B2-Sequence.\n\n";
        }else{
            cout<<"It is not a B2-Sequence.\n\n";
        }
    }
}