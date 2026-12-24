#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    string days[]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
    int monthdays[]={31,28,31,30,31,30,31,31,30,31,30,31};
    while(t--){
        int month,day;
        cin>>month>>day;
        int total=day-1;//因爲monthdays的陣列是從0開始所以要-1
        for(int i=0;i<month-1;i++){//纍加前面月份的天數
            total+=monthdays[i];//如果是一月他不會進到這個迴圈
        }
        int weekday=(total+5)%7;//2011/1/1是星期六
        //days的0代表星期一所以+5
        cout<<days[weekday]<<endl;
    }
}