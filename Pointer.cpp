#include <iostream>
using namespace std;
int main(void)
{
    int x;
    int *ptr;
    x = 10;
    ptr = &x;
    cout<<"Value of x="<<x<<endl;
    cout<<"Contents of ptr="<<*ptr<<endl;
    cout<<"Address of ptr="<<ptr<<endl;
}