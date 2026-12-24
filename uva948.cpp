//Fibonaccimal Base
#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    vector<long long>fib;
    fib.push_back(1);
    fib.push_back(2);
    while(fib.back()<100000000){
        int n=fib.size();
        long long next=(fib[n-1]+fib[n-2]);
        if(next>=100000000){
            break;
        }
        fib.push_back(next);
    }
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        long long tmp=n;
        string ans="";
        bool started=false;
        for(int i=fib.size()-1;i>=0;i--){
            if(tmp>=fib[i]){
                ans+='1';
                tmp-=fib[i];
                started=true;
            }else if(started){
                ans+='0';
            }
        }
        cout<<n<<" = "<<ans<<" (fib)"<<endl;
    }
}