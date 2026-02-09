#include <iostream>
using namespace std;

int main(){
    int a = 10;
    int *p;
    p = &a;
    /* *p = 12;//dereferencing
     cout <<"address of a = " << &a << endl;// gives address of a
     cout << "value of a being changed =" << *p << endl; //dereferencing
     cout << p << endl;// gives address of a
    cout<< "value of a stored in pointer p = "<< *p << endl;//value stored in a before dereference
*/

cout << sizeof(int) << endl;
cout << "address of p = " << p << endl;//address of p
cout << "incrementing the address of p by 1 = " << p+1 << endl;//not increase by 1 but by 4 b/c each int takes 4 bytes
cout << "incrementibg the address of p by 2 = " << p+2 << endl;//inrease the initial value by 8 times
cout << " value at address of p+1 = " << *(p+1) << endl;// stores junk value
cout << "value at address p+2 = " << *p+2 << endl;//no change in actual value but just increased by 2(*p + 2 → temporary addition, memory unchanged)
cout << "value of a "<< *p << endl;
}