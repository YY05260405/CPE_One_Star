//jolly jumpers
#include<iostream>
using namespace std;
int main(){
    int t;
    while(cin>>t){
        int n[3000];
        bool used[3000]={0};
        bool jolly=true;
        for(int i=0;i<t;i++){
            cin>>n[i];
        }
        for(int i=0;i<t-1;i++){
            int diff=abs(n[i]-n[i+1]);
            if(diff<1||diff>=t){
                jolly=false;
            }else if(used[diff]){
                jolly=false;
            }else{
                used[diff]=true;
            }
        }
        if(jolly){
            cout<<"Jolly"<<endl;
        }else{
            cout<<"Not jolly"<<endl;
        }
    }
}