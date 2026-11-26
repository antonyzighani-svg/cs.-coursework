#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    double score;
    char grade;
    char modifier=' ';
    cout<<"============ GRADE CALCULATOR============"<<endl;
    cout<<"Enter percentage score (0-100): ";
    cin>>score;
    if( score<0 || score>100){
        cout<<"Invalid score! Please enter a score between 0 and 100."<<endl;
        return 1;
    }
    if(score>=90){
        grade='A';
        cout<<"excellent"<<endl;
    }else if(score>=80){
        grade='B';
        cout<<"good job"<<endl;
    }else if(score>=70){
        grade='C';
        cout<<"Satisfactory"<<endl;
    }else if(score>=60){
        grade='D';
        cout<<"Needs Improvement"<<endl;
    }else{
        grade='F';
        cout<<"Please seek help"<<endl;
    }
    if(grade!='F'){
        int lastDigit=(int)score%10;
        if(grade=='A'){
            if(score>=97)modifier='+';
            else if(score<93)modifier='-';
        }else if(grade=='B' || grade=='C'){
            if(lastDigit>=7)modifier='+';
            else if(lastDigit<=3)modifier='-';
        }else if(grade=='D'){
            if(lastDigit>=7)modifier='+';
            else if(lastDigit<=3)modifier='-';
        }
    }
    cout<<"\nscore: "<<fixed<<setprecision(1)<<score<<"%"<<endl;
    cout<<"Grade: "<<grade;
    if(modifier!=' ')cout<<modifier;
    cout<<endl;

    
    



   return 0;
}