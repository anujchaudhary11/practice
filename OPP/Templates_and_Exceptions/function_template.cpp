#include<iostream>
using namespace std;
template <typename T>
T Max(T a, T b)
{
    //return a+b;
    return (a>b) ? a:b;//conditional statement
}
int main()
{
    cout<< "Max interger:"<<Max(1,2)<<endl;
    cout<<"Sum of doubles:"<<Max(1.1,2.2)<<endl;
    cout<<"Sum of floats:"<<Max(1.1f,2.2f)<<endl;
    return 0;
}
