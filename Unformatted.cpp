#include <iostream>
using namespace std;
int main()
{
    char line[100];
    cout<<"Enter the data";
    cin.getline(line,10);
    cout.write(line,5);
    cout<<endl;

    cout.write(line, 9);
    cout<<endl;
}