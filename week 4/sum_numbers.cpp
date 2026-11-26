#include<iostream>
using namespace std;
int main(){
    int n;
    int sum = 0;
    cout<< "Enter a postive number :";
    cin>>n;
    int i = 1;
    i<= n;
    i++;
for(int i=1; i<=n; i++){
    sum += i;
}
cout << "Sum of numbers from 1 to " << n << " is: " << sum << endl;







    return 0;
}