#include <iostream>
#include <string>
using namespace std;
class student{
    private:
        string name;
        int age;
    public:
        student(string studentName, int studentAge){
            name = studentName;
            setAge(studentAge);

        }
        string getName(){
            return name;
        }
        void setAge( int newAge){
            if(newAge>0&& newAge<120){
                age = newAge;
            }else{
                cout<<"Invalid age! Age must be between 1 and 119"<<endl;
                age = 0;

            }

        }
    int getAge(){
        return age;
    }

};
int main(){
    student s1("Alice", 20);
    cout<<"Name: "<<s1.getName()<<endl;
    cout<<"Age: "<<s1.getAge()<<endl;
    cout<<"\nAttempting to change age to 25..."<<endl;
    s1.setAge(25);
    cout<<"Age: "<<s1.getAge()<<endl;
    cout<<"\nAttempting to change age to -5..."<<endl;
    s1.setAge(-5);
    cout<<"Age after invalid attempt: "<<s1.getAge()<<endl;
    
    return 0;

}
