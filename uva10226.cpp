//Hardwood Species
#include<iostream>
#include<map>
#include<string>
#include<iomanip>
using namespace std;
int main(){
    int t;
    cin>>t;
    cin.ignore();
    string s;
    for(int T=0;T<t;T++){
        map<string,int>trees;
        int total=0;
        while(getline(cin,s)&&s.empty()){

        }
        do{
            trees[s]++;
            total++;
        }while(getline(cin,s)&&!s.empty());
        if(T>0){
            cout<<endl;
        }
        for(auto it=trees.begin();it!=trees.end();it++){
            double percentage=(double)it->second/total*100;
            cout<<it->first<<" "<<fixed<<setprecision(4)<<percentage<<endl;
        }
    }
}