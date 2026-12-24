//	Cola
#include<iostream>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        int total=n;
        int empty=n;
        while(empty>=3){
            int newBottle=empty/3;
            total+=newBottle;
            empty=empty%3+newBottle;
        }
        if(empty==2){
            total++;
        }
        cout<<total<<endl;
    }
}