#include <iostream>
using namespace std;
int GlobalCounter = 100;
void displayGlobal(){
    cout<<"inside diplayGlobal:globalCounter = "<<GlobalCounter<<endl;
}
void modifyGlobal(){
    GlobalCounter = 500;
    cout<<"inside modifyGlobal:globalCounter changed to" <<GlobalCounter<<endl;
}
void localDemo(){
    int globalCounter = 999;
    cout<<"inside localDemo:globalCounter = "<<globalCounter<<endl;
}
int main(){
    int localCounter = 50;
    cout<<"in main:globalCounter = "<<GlobalCounter<<endl;
    cout<<"in main:localCounter = "<<localCounter<<endl;
    displayGlobal();
    modifyGlobal();
    localDemo();
    cout<<" back in main:globalCounter = "<<GlobalCounter<<endl;
    return 0;
}
