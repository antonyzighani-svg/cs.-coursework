#include <iostream>
using namespace std;
void createLeak() {
    int* ptr = new int(42);
    cout << " inside function. The value is: " << *ptr << endl;
    cout << " Memory allocated at address: " << ptr << endl;
}

void fixLeak() {
    int* ptr = new int(42);
    cout << "inside fixed function. Value: " << *ptr << endl;
    cout << "memory allocated at address: " << ptr << endl;
    delete ptr;
    ptr = nullptr;
    cout << "memory has been successfully fixed" << endl;
}

int main() {
    cout << "Calling function that leaks memory.." << endl;
    createLeak();
    cout << "function finished; memory is now leaked." << endl;
    cout << "----Testing the Fix---" << endl;
    fixLeak();
    return 0;
}