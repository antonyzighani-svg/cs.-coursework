#include<iostream>
using namespace std;
int main(){
    int choice;
    cout<<"Menu:\n1.start\n2.load\n3.settings\n4.exit\nChoice: ";
    cin>>choice;
    switch(choice){
        case 1:
            cout<<"Starting the game..."<<endl;
            break;
        case 2:
            cout<<"Loading the game..."<<endl;
            break;
        case 3:
            cout<<"Opening settings..."<<endl;
            break;
        case 4:
            cout<<"Exiting...."<<endl;
            break;
        default:
            cout<<"Invalid choice!"<<endl;
    }
 
    




    return 0;
}