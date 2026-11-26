#include <iostream>
using namespace std;

int main() {
    string name;
    string course;
    string hobby;
    string reason;
    string expectation;
    string definition;
    string food;
    string job;
    cout << "============================" << endl;
    cout << " WELCOME TO MY FIRST PROGRAM" << endl;
    cout << "============================" << endl;
    // QUESTION 1 : NAME
    cout << "1. What is your name? ";
    getline(cin,name);
    // QUESTION 2 : COURSE
    cout << "2. What course are you doing? (bbit/bcs): ";
    getline(cin,course);
    // QUESTION 3 : HOBBY
    cout << "3. What is your hobby? ";
    getline(cin,hobby);
    // QUESTION 4 : REASON
    cout << "4. Why did you choose this course? ";
    getline(cin,reason);
    // QUESTION 5 : EXPECTATION
    cout << "5. What do you expect to learn from this course? ";
    getline(cin,expectation);
    // QUESTION 6 : DEFINITION
    cout << "6. What is programming in your own words? ";
    getline(cin,definition);
    // QUESTION 7 : FOOD
    cout << "7. What is your favorite food? ";
    getline(cin,food);
    // QUESTION 8 : JOB
    cout << "8. What is your dream job? ";
    getline(cin,job);
    cout << endl;
    // DISPLAY PROFILE SUMMARY
    cout << "============================" << endl;
    cout << " YOUR PROFILE SUMMARY" << endl;
    cout << "============================" << endl;
    cout << "Name: " << name << endl;
    cout << "Course: " << course << endl;
    cout << "Hobby: " << hobby << endl;
    cout << "Reason: " << reason << endl;
    cout << "Expectation: " << expectation << endl;
    cout << "Definition: " << definition << endl;
    cout << "Favorite Food: " << food << endl;
    cout << "Dream Job: " << job << endl;
    cout << endl;
    cout << "============================" << endl;
    cout << " THANK YOU FOR USING MY PROGRAM" << endl;
    cout << "============================" << endl;

    return 0;
}