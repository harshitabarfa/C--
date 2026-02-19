#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int num = 10;
    int *ptr = &num;
    // Demonstrating the dereference operator (*)
    cout << "Value of num: " << num << endl;
    cout << "Value of num via pointer: " << *ptr << endl;
    // Demonstrating the reference operator (&)
    int &ref = num;
    cout << "Value of num via reference: " << ref << endl;
    cout << "New value of num: " << num << endl;

    ref = 30;
    cout << "Modified value of num: " << num << endl;

    getch();
}
