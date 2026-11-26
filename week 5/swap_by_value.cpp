#include <iostream>
using namespace std;
void swapByValue(int a,int b){
    cout<<" inside function - before swapping: a = "<<a<<" b= "<<b<<endl;
    int temp = a;
    a = b;
    b = temp;
    cout<<" inside function - after swapping: a = "<<a<<" b= "<<b<<endl;
}
int main(){
    int x = 10;
    int y = 20;
    cout<<" before calling swapByValue:"<<endl;
    cout<<" x = "<<x<<" y= "<<y<<endl;
    swapByValue(x,y);
    cout<<" after calling swapByValue:"<<endl;
    cout<<" x = "<<x<<" y= "<<y<<endl;
    cout<<"\nExplanation: the function received COPIES of x and y"<<endl;
    cout<<" changes made inside the function do not affect the originals"<<endl;
    return 0;
    

}