#include<iostream>
using namespace std;
template <typename T>
T add(T a, T b)
{
    return a+b;
    //return (a>b) ? a:b;//conditional statement
}
template<typename T,typename U>
U Max(T a, U b)
{
    return (a>b)?a:b;
}
int main()
{
    cout<<"Max of interger:"<<Max(10,2)<<endl;
    cout<<"Sum of doubles:"<<add(1.1,2.2)<<endl;
    cout<<"Sum of floats:"<<add(1.1f,2.2f)<<endl;
    return 0;
}
