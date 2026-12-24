//Cheapest Base
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int T=1;T<=t;T++){
        int cost[36];
        for(int i=0;i<36;i++){
            cin>>cost[i];
        }
        int q;
        cin>>q;
        cout<<"Case "<<T<<":\n";
        while(q--){
            long long num;
            cin>>num;
            long long minCost=1e18;
            vector<int>ans;
            for(int base=2;base<=36;base++){
                long long tmp=num;
                long long total=0;
                if(tmp==0){
                    total=cost[0];
                }else{
                    while(tmp>0){
                        int digit=tmp%base;
                        total+=cost[digit];
                        tmp/=base;
                    }
                }
                if(total<minCost){
                    minCost=total;
                    ans.clear();
                    ans.push_back(base);
                }else if(total==minCost){
                    ans.push_back(base);
                }
            }
            cout<<"Cheapest base(s) for number "<<num<<":";
            for(int b:ans){
                cout<<" "<<b;
            }
            cout<<endl;
        }
        if(T!=t){
            cout<<endl;
        }
    }
}