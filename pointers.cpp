#include <iostream>
using namespace std;
int main(){
    int x = 10;//integer
    int *p = &x;//pointer to integer
    cout << "value of x" << x << endl;
    cout << "address of x = " << &x << endl;
    cout << "address of x stored in pointer = " << p << endl; //same value as &x
    cout << "value at address being pointed by p  = " << *p << endl;// dereferencing
    /*dereferencing --> means using a pointer to access the value stored at the address it holds*/
    *p = 12; //value at address being pointed by p ->this will modify
    return 0;
}