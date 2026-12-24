//Largest Square
#include<iostream>
#include<string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int m,n,q;
        cin>>m>>n>>q;
        char grid[105][105];
        for(int i=0;i<m;i++){
            cin>>grid[i];
        }
        cout<<m<<" "<<n<<" "<<q<<endl;
        while(q--){
            int r,c;
            cin>>r>>c;
            char target=grid[r][c];
            int ans=1;
            for(int k=1;;k++){
                if(r-k<0||r+k>=m||c-k<0||c+k>=n){
                    break;
                }
                bool valid=true;
                for(int i=r-k;i<=r+k;i++){
                    for(int j=c-k;j<=c+k;j++){
                        if(grid[i][j]!=target){
                            valid=false;
                            break;
                        }
                    }
                    if(!valid){
                        break;
                    }
                }
                if(valid){
                    ans=2*k+1;
                }else{
                    break;
                }
            }
            cout<<ans<<endl;
        }
    }
}