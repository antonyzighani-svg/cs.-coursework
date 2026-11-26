#include <iostream>
#include <string>
using namespace std;
class Car{
    public:
    string model;
    Car(string m){
        model = m;
        cout<<"car created:"<<model<<endl;

    }
    Car(){
        cout<<"Car destroyed: "<<model<<endl;

    }

};
int main(){
    cout<<" Creating stacking object..."<<endl;
    Car stackCar("Toyota");
    cout<<"\n --- creating heap object ---"<<endl;
    Car* heapCar = new Car("Honda");
    cout<<"heap car model:"<<heapCar->model<<endl;
    cout<<"\n --- End of main function ---"<<endl;
    delete heapCar;

    return 0;
}