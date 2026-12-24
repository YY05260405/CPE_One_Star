#include<iostream>
#include<string>
#include<vector>
using namespace std;
//把橫的句子變成竪的hello .world
//.h
//we
//ol
//rl
//lo
//d

int main(){
    vector<string>sentences;//存總共有多少行句子
    string line;
    int max_len=0;
    while(getline(cin,line)){
        sentences.push_back(line);
        if(line.length()>max_len){
            max_len=line.length();
        }//讀入所有句子 並紀錄最長長度
    }
    for(int i=0;i<max_len;i++){//那一段句子的第i個字母
        for(int j=sentences.size()-1;j>=0;j--){//題目規定從最後一行的句子開始
            if(i<sentences[j].length()){
                cout<<sentences[j][i];
            //每個句子的長度不一樣
            //Hello
            //World
            //ABC
            //ABC長度只有3,索引最大是2,所以不能讀取sentences[2][3]
            //否則會超出字串範圍,因此補一個空格
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}