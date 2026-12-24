//498’
#include<iostream>
#include<sstream>
#include<vector>
using namespace std;
//f(x)=a_0x^n+a_1x^(n-1)+...+a_n
//輸入:2     1 1 1  =>f(x)=x^2+x+1
//不是要計算原本的多項式,而是要計算它的微分結果
//f'(x)=2x+1  x=2   =>f'(2)=2(2)+1=5
int main(){
    string line;
    while(getline(cin,line)){
        //題目規定第一行是x,第二行是多項式係數
        //第三行又是x,第四行又是多項式係數
        //所以用getline
        long long x;//16~18行是讀取x
        stringstream ss(line);
        ss>>x;
        //stringstream:把字串轉換成數字,也可以從字串中讀取多個數字
        if(!getline(cin,line))break;
        stringstream coeff(line);
        vector<long long>a;
        //因為題目沒有固定告訴我們多項式有幾個係數,所以使用vector可以動態儲存
        long long num;
        while(coeff>>num){
            a.push_back(num);
        }
        long long ans=0;//計算最高次方
        int n=a.size()-1;//係數數量減一,就是最高次方
        for(int i=0;i<n;i++){
            ans=ans*x+a[i]*(n-i);//微分
        }
        cout<<ans<<endl;
    }
}