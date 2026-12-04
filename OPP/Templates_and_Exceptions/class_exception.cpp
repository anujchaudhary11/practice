#include<iostream>
using namespace std;
class A
{
    public:
    int a=10;
    /*void display()
    {
        cout<<"Value of a:"<<a<<endl;
    }*/
};
int main()
{
    A ok;
    try
    {
        throw ok;
    }
    catch(A e)
    {
        cout<<"Exception caught"<<endl;
        //e.display();
        cout<<"Value of a:"<<e.a<<endl;
    }
    return 0;
}