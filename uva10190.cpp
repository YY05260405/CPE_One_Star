//Divide, But Not Quite Conquer! 
#include<iostream>
#include<vector>
using namespace std;
int main(){
    long long n,m;
    while(cin>>n>>m){
        vector<long long>ans;
        if(m<=1||n<=1){
            cout<<"Boring!"<<endl;
            continue;
        }
        while(n>1){
            if(n%m!=0){
                break;
            }
            ans.push_back(n);
            n/=m;
        }
        if(n==1){
            ans.push_back(1);
            for(int i=0;i<ans.size();i++){
                if(i>0){
                    cout<<" ";
                }
                cout<<ans[i];
            }
            cout<<endl;
        }else{
            cout<<"Boring!\n";
        }
    }
}