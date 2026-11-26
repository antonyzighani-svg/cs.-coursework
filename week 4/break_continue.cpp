#include <iostream>
using namespace std;
int main() {
    cout<< " NUMBER FILTER: skip multiple of 3,stop at 15"<<endl;
    int i = 1;
    i <=20;
    i++;
    for (int i = 1; i <= 20; i++) {
        if(i==15){
            cout<<"breaking at " << i << "!" << endl;
            break;
            }
        if(i%3==0){
            continue;
        }
        cout << i <<" ";
    }
    cout << endl;










    return 0;
}