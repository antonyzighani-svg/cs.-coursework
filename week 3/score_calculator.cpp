#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main(){
    string studentName;
    string Course;
    int score1,score2,score3,score4;
    int totalScore;
    double average;
    double percentage;
    const int MAX_SCORE=100;
    cout <<"==================================="<< endl;
    cout <<" STUDENT SCORE CALCULATOR"<< endl;
    cout <<"==================================="<< endl;
    cout<<endl;
    cout<<"student name:  ";
    getline(cin,studentName);
    cout<<"course:  ";
    getline(cin,Course);
    cout<<"Enter test Score 1:  ";
    cin>>score1;
    cout<<"Enter test Score 2:  ";
    cin>>score2;
    cout<<"Enter test Score 3:  ";
    cin>>score3;
    cout<<"Enter test Score 4:  ";
    cin>>score4;
    totalScore=score1+score2+score3+score4;
    average=totalScore/4.0;
    percentage=(totalScore/400.0)*100.0;
    cout<<endl;
    cout<<"========================================"<<endl;
    cout<<"REPORT CARD"<<endl;
    cout<<"========================================="<<endl;
    cout<<endl;
    cout<<"Student:  "<<studentName<<endl;
    cout<<"course:   "<<Course<<endl;
    cout<<endl;
    cout<<" Test 1:  "<<score1<<"/"<<MAX_SCORE<<endl;
    cout<<"Test  2:  "<<score2<<"/"<<MAX_SCORE<<endl;
    cout<<"Test  3:  "<<score3<<"/"<<MAX_SCORE<<endl;
    cout<<"Test  4:  "<<score4<<"/"<<MAX_SCORE<<endl;
    cout<<endl;
    cout<<"Total :  "<<totalScore<<"/400"<<endl;
    cout<<"Average:  "<<fixed<<setprecision(2)<<average<<endl;
    cout<<"Percentage:  "<<fixed<<setprecision(2)<<percentage<<"%"<<endl;
    cout<<endl;
    if (percentage>=50){
        cout<<"RESULT:  PASS"<<endl;}
    else{
        cout<<"RESULT:  FAIL"<<endl;
    
    }
    
    cout<<"========================================"<<endl;



















    
    













    return 0;
}

