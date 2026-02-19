#include <iostream>
int x = 10;
class MyClass
{
public:
    int x = 20;

    void printX()
    {
        std::cout << "Global x: " << ::x << std::endl;
        std::cout << "Class member x: " << x << std::endl;
    }
};

int main()
{
    MyClass obj;
    obj.printX();
    return 0;
}
