#include<iostream>
using namespace std;
template <class T>
class add
{
  public:
    T a;
    T b;
    add (T x, T y):a(x),b(y) {}
     T getsum()
    {
        return (a+b);
    }
    void display()
    {
        cout<<"The first number is:"<<a<<endl<<"The second number is:"<<b<<endl;
        cout<<"The sum of interger is:"<<getsum()<<endl;
    }
};
int main()
{
    add<int>obj(10,2);   
    obj.display();
    return 0;
}