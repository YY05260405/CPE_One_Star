//Mutant Flatworld Explorers
#include<iostream>
#include<string>
using namespace std;
int main(){
    int xmax,ymax;
    cin>>xmax>>ymax;
    char dir[4]={'N','E','S','W'};
    int dx[4]={0,1,0,-1};
    int dy[4]={1,0,-1,0};
    bool scent[51][51]={};
    int x,y;
    char d;
    string s;
    while(cin>>x>>y>>d){
        cin>>s;
        int face=0;
        for(int i=0;i<4;i++){
            if(dir[i]==d){
                face=i;
                break;
            }
        }
        bool lost=false;
        for(int i=0;i<s.size();i++){
            if(s[i]=='R'){
                face=(face+1)%4;
            }else if(s[i]=='L'){
                face=(face+3)%4;
            }else if(s[i]=='F'){
                int nx=x+dx[face];
                int ny=y+dy[face];
                if(nx<0||nx>xmax||ny<0||ny>ymax){
                    if(!scent[x][y]){
                        scent[x][y]=true;
                        lost=true;
                        break;
                    }
                }else{
                    x=nx;
                    y=ny;
                }
            }
        }
        cout<<x<<" "<<y<<" "<<dir[face];
        if(lost){
            cout<<" LOST";
        }
        cout<<endl;
    }
}