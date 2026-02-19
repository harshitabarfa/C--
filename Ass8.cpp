#include <iostream>
using namespace std;

void swap(int p, int q);
int main()
{
    int x,y;
    cout<<"Enter the number of X and Y";
    cin>>x>>y;
    cout<<"Before call function X"<<x<<endl;
    cout<<"Before call function y"<<y<<endl;
    cout<<endl<<endl;
    swap(x,y);
}
void swap(int p, int q)
{
    int temp;
    temp = p;
    p = q;
    q= temp;
    cout<<"After call function p"<<p<<endl;
    cout<<"After call function q"<<q;
}