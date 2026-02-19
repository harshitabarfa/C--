#include <iostream>
#include <typeinfo>
using namespace std;

int main()
{
    // Static Cast
    // int num = 10;
    
    // // Converting int to double
    // double numDouble = static_cast<double>(num);

    // // Printing data type
    // cout << typeid(num).name()<<endl;

    // // Typecasting
    // cout << typeid(static_cast<double>(num)).name()<<endl;

    // // Printing double type 
    //  cout << typeid(numDouble).name()<<endl;

    // Const cast
    // const int num = 5;

    // Pointer to a  const int
    // const int* ptr = &num;
    
    // int* nonConstptr = const_cast<int*>(ptr);
    // *nonConstptr = 10;

    // cout<< "Modified number: "<<*nonConstptr;

    // Reinterpret Cast
    int num = 10;
    int* numpointer = &num;
    char* charpointer = reinterpret_cast<char*>(numpointer);
    cout<< "Integer Address: "<<numpointer<<endl;
    cout<< "Char Address: "<< reinterpret_cast <void*> (charpointer)<<endl;
    return 0;
}
