//Symmetric Matrix
#include<iostream>
#include<string>
using namespace std;
//對陣列的中心點旋轉180度後,每個位置都必須對應到相同的數字
//公式：M[i][j]=M[n-1-i][n-1-j]
int main(){
    int T;
    cin>>T;
    for(int t=1;t<=T;t++){
        string tmp;
        int n;
        cin>>tmp>>tmp>>n;
        long long M[100][100];
        bool symmetric=true;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>M[i][j];
                if(M[i][j]<0){
                    symmetric=false;
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(M[i][j]!=M[n-1-i][n-1-j]){
                    symmetric=false;
                }
            }
        }
        cout<<"Test #"<<t<<": ";
        if(symmetric){
            cout<<"Symmetric."<<endl;
        }else{
            cout<<"Non-symmetric."<<endl;
        }
    }
}