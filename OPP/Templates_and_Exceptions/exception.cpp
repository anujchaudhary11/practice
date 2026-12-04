#include<iostream>
using namespace std;
int main()
{
    int age;
    cout<<"Enter your age"<<endl;
    cin>>age;
    try
    {
        if(age<18)
        {
        throw age;
        }
    else 
    {
        cout<<"You are eligible to vote"<<endl;
    }
}
    catch(int x)
    {
        cout<<"You are not eligible to vote,Your age is "<<x<<endl;
    }
    return 0;
}