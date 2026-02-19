#include <iostream>
using namespace std;

class Father
{
    protected:
    string surname = "Barfa";
};

class Daughter1 : Father
{
    string name = "Harshita";
    public:
    void show()
    {
        cout << name << " " << surname << endl;
    }
};

class Daughter2 : Father
{
    string name = "Vanshika";
    public:
    void display()
    {
        cout << name << " " << surname << endl;
    }
};

main()
{
    Daughter1 d1;
    d1.show();

    Daughter2 d2;
    d2.display();
}