#include<iostream>
#include<string>
#include<map>
using namespace std;
int main(){
    int n;
    cin>>n;
    map<string,int>m;
    while(n--){
        string country,name;
        cin>>country;
        m[country]++;
        string names;
        getline(cin,names);
    }
    for(auto x:m){
        cout<<x.first<<" "<<x.second<<endl;
    }
}