#include <iostream>
using namespace std;

inline int sum(int a, int b)
{
    return a+b;
}
int main()
{
    int value = sum(34, 30);
    cout<<value;
    return 0;
}