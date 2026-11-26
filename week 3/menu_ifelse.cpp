#include<iostream>
using namespace std;
int main(){
    int choice;
    cout<<"Menu:\n1.start\n2.load\n3.settings\n4.exit\nChoice: ";
    cin>>choice;
    if(choice==1){
        cout<<"Starting the game..."<<endl;
    }else if(choice==2){
        cout<<"Loading the game..."<<endl;
    }else if(choice==3){
        cout<<"Opening settings..."<<endl;
    }else if(choice==4){
        cout<<"Exiting...."<<endl;
    }else{
        cout<<"Invalid choice!"<<endl;
     }
    
    
    







  return 0;
}