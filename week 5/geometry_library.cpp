#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
const double PI = 3.14159;
double areaOfCircle(double radius){
    if(radius<0){
        cout<<"Error: Radius cannot be negative."<<endl;
        return 0.0;
    }
    return PI * radius * radius;
}
double areaOfRectangle(double length,double width){
    if(length<0 || width<0){
        cout<<"Error: Length and width cannot be negative."<<endl;
        return 0.0;
    }
    return length * width;
}
double areaOfTriangle(double base,double height){
    if(base<0 || height<0){
        cout<<"Error: Base and height cannot be negative."<<endl;
        return 0.0;
    }
    return 0.5 * base * height;
}
void displayMenu(){
    cout<<"Geometry Area Calculator"<<endl;
    cout<<"1. Area of Circle"<<endl;
    cout<<"2. Area of Rectangle"<<endl;
    cout<<"3. Area of Triangle"<<endl;
    cout<<"4. Exit"<<endl;
    cout<<"Enter your choice: ";
}
int main(){
    int choice;
    double radius, length, width, base, height,area;
    do{
        displayMenu();
        cin>>choice;
        switch(choice){
            case 1:
                cout<<"Enter radius of the circle: ";
                cin>>radius;
                area = areaOfCircle(radius);
                if(area>0){
                    cout<<"Area of Circle: "<<fixed<<setprecision(2)<<area<<endl;
                }
                break;
            case 2:
                cout<<"Enter length and width of the rectangle: ";
                cin>>length;
                cout<<"Enter width: ";
                cin>>width;
                area = areaOfRectangle(length,width);
                if(area>0){
                    cout<<"Area of Rectangle: "<<fixed<<setprecision(2)<<area<<endl;
                }
                break;
            case 3:
                cout<<"Enter base and height of the triangle: ";
                cin>>base;
                cout<<"Enter height: ";
                cin>>height;
                area = areaOfTriangle(base,height);
                if(area>0){
                    cout<<"Area of Triangle: "<<fixed<<setprecision(2)<<area<<endl;
                }
                break;
            case 4:
                cout<<"goodbye."<<endl;
                break;
            default:
                cout<<"Invalid choice. Please try again."<<endl;
        }
        

    }while(choice!=4);

    return 0;
}
