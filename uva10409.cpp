//Die Game
#include<iostream>
#include<string>
using namespace std;
int main(){
    int n;
    while(cin>>n&&n!=0){
        int top=1;
        int bottom=6;
        int north=2;
        int south=5;
        int west=3;
        int east=4;
        string cmd;
        for(int i=0;i<n;i++){
            cin>>cmd;
            int tmp;
            if(cmd=="north"){
                tmp=top;
                top=south;
                south=bottom;
                bottom=north;
                north=tmp;
            }else if(cmd=="south"){
                tmp=top;
                top=north;
                north=bottom;
                bottom=south;
                south=tmp;
            }else if(cmd=="east"){
                tmp=top;
                top=west;
                west=bottom;
                bottom=east;
                east=tmp;
            }else if(cmd=="west"){
                tmp=top;
                top=east;
                east=bottom;
                bottom=west;
                west=tmp;
            }
        }
            cout<<top<<endl;
    }
}