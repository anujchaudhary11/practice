#include<iostream>
using namespace std;
template <class T>
class Demo
{
  public:
    T x;
    Demo(T y)
    {
        x=y;
    }
    void display()
    {
     cout<<"Demo classs value is:"<<x<<endl;
    }
};
 template <class T>
 class Sample:public Demo<T>
 {
    public:
    int m;
    Sample(T n):Demo<T>(n)
    {
       m=n;
    }
    void display()
    {
        cout<<"Value of Sample:"<<m<<endl;
    }
 };
int main()
{
    Demo<int>d1(100);
    d1.display();

    Sample<int>s1(50);
    s1.display();
    return 0;
}