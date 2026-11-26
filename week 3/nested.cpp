#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter three numbers: ";
    cin>>a>>b>>c;
    if(a>b){
        if(b>c){
            cout<<"path 1: a > b > c"<<endl;
        
        }else{
            cout<<"path 2: a > c > b"<<endl;
        }
    }else{
        if(a>c){
            cout<<"path 3: c > a > b"<<endl;
        }else{
            cout<<"path 4: c > b > a"<<endl;
        }
    }
        




    return 0;
}