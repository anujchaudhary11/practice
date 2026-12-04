#include<iostream>
using namespace std;
class Parent
{
    public:
    virtual void display()
    {
        cout<<"Parent Class"<<endl;
    }
};
class Child: public Parent
{
    public:
    void display()
    {
        Parent::display();
        cout<<"Child Class"<<endl;
    }
};
int main()
{
    Parent *p;//pointer of base class
    Child c;//object of derived class
    p=&c;
    p->display();
    
    return 0;
}