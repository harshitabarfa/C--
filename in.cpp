#include<iostream>
using namespace std;
class A                     //base class1
{
public:
    int a;
};
class B : virtual public A                   //base class 2
{
    public:
    int b;
    void read_ab()
    {
        cout<<"\n Enter the value of A and B:";
        cin>>a>>b;
    }
    void show_ab()
    {
       
        cout<<"\n Addition is:"<<a+b;
    }
};
class C: virtual public A             //derived class
{
    
    protected:
        int c;
    public:
    void read_ac()
    {
        cout<<"\n Enter the value of A and C:";
        cin>>a>>c;
    }
    void show_ac()
    {
        
        cout<<"\n Addition is:"<<a*c;
    }
};
class D : public B, public C
{
    int d;
    public:
    void display()
    {
        read_ab();
        show_ab();
        read_ac();
        show_ac();

        d=a+b+c;
        cout<<"\n addition is:"<<d;
    }
};

main()
{
    D d;
    d.display();
    return 0;

}
