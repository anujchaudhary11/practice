#include<iostream>
using namespace std;
class A
{
    public:
    int a;
    A(int x)
    {
        a=x;
    } 
    void display()
    {
        cout<<"Value of a:"<<a<<endl;
    }
};
int main()
{
    A ok(5);
    try
    {
        throw ok;
    }
    catch(A &e)
    {
        cout<<"Exception caught"<<endl;
        e.display();
    }
    return 0;
}
