#include <iostream>
using namespace std;

void swap (int a, int b)  // Formal arguments
{
    int temp;
    temp = a;
    a = b;
    b = temp;
    cout<<a <<b <<endl;
}
int main(){
    int x = 10, y = 20;
    cout<<x <<y <<endl;
    swap(x,y);  // Actual arguments
}