#include <iostream>
using namespace std;

class A
{
    public:
    class B
    {
        int a, b;
        public:
        void display()
        {
            cout<<"Enter two value:"<<endl;
            cin>>a>>b;
        }
        void show()
        {
            cout<<a<<" "<<b<<endl;
        }
    };
};
int main(){
    A::B obj;
    obj.display();
    obj.show();
}