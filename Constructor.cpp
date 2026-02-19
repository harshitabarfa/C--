#include <iostream>
using namespace std;

class A
{
    public:
    A(){
        cout<<"Hello world!"<<endl;
    }

    // Destructor
    ~A(){
        cout<<"Class destroyed!";
    }
};
int main(){
    A obj;
    return 0;
}