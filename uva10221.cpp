//Satellites
#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
int main(){
    const double PI=acos(-1.0);
    double s,a;
    string unit;
    while(cin>>s>>a>>unit){
        double r=6440+s;
        if(unit=="min"){
            a/=60;
        }
        if(a>180){
            a=360-a;
        }
        double rad=a*PI/180.0;
        double arc=r*rad;
        double chord=2*r*sin(rad/2);
        cout<<fixed<<setprecision(6);
        cout<<arc<<" "<<chord<<endl;
    }
}