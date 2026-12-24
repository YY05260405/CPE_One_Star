//What is the Probability!!
#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
int main(){
    int s;
    cin>>s;
    while(s--){
        int N,I;
        double p;
        cin>>N>>p>>I;
        double ans;
        if(p==0){
            ans=0;
        }else{
            ans=p*pow(1-p,I-1)/(1-pow(1-p,N));
        }//P=(p(1-p)^(I-1))/(1-(1-p)^N)
        cout<<fixed<<setprecision(4)<<ans<<endl;
    }//fixed:固定小數格式  setprecision(4):小數點後四位
}