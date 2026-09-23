#include <iostream>
using namespace std;
int main(){
    int a = 157;
    int* ptr1 = &a;//ptr1 stores address of a(any hexadecimal value)
    int**ptr2 = &ptr1;//ptr2 stores address of ptr1(any hexadecimal value)
    cout << a << endl;
    cout << ptr1 << endl;//value of ptr1 = address of a(any hexadecimal)
    cout << *ptr1 << endl;//value of a =157
    cout << ptr2 << endl;//value of ptr2 = address of ptr1
    cout << *ptr2 << endl;//value at address ptr1 which is equal to adress of a 
    cout << **ptr2 << endl;//ptr2=addofptr1,ptr1=addofa,a=157

    return 0;
}