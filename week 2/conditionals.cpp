#include<iostream>
using namespace std;
int main(){
    int age;
    bool hasTicket;
    bool isMember;
    bool isBanned;
    bool HasparentalConsent;
    cout<<"Enter your age: ";
    cin>>age;
    cout<<"Do you have a ticket? (1 for yes, 0 for no): ";
    cin>>hasTicket;
    cout<<"Are you a member? (1 for yes, 0 for no): ";
    cin>>isMember;
    cout<<"Are you banned? (1 for yes, 0 for no): ";
    cin>>isBanned;
    cout<<"Do you have parental consent? (1 for yes, 0 for no): ";
    cin>>HasparentalConsent;
    bool canEnter = (age >= 18 && hasTicket && !isBanned) || (isMember && !isBanned) || (age <=16 && hasTicket && !isBanned && HasparentalConsent);
    if (canEnter) {
        cout<<"You can enter the event."<<endl;
    } else {
        cout<<"Sorry, you cannot enter the event."<<endl;
    }



    
    
    
    return 0;
}