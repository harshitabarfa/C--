#include <iostream>
using namespace std;

class A
{
public:
    void fun()
    {
        cout << "Ankit" << endl;
    }
};
class B : public A
{
public:
    void fun()
    {
        cout << "Ankush" << endl;
    }
};
int main()
{
    B obj;
    // obj.fun();
    obj.A::fun();
    return 0;
}