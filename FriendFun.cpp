#include <iostream>
using namespace std;
class Ankit;
class Ankush{
    private:
    int money = 10;
    friend void rohit(Ankit, Ankush);
};

class Ankit{
    private:
    int money = 20;
    friend void rohit(Ankit, Ankush);
};

void rohit(Ankit A1, Ankush A2){
    cout<<A1.money+A2.money;
}

int main(){
    Ankush obj1; Ankit obj2;
    rohit(obj2, obj1);
}