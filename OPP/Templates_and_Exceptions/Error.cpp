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
        throw 505;;
        }
    else 
    {
        cout<<"You are eligible to vote"<<endl;
    }
}
    catch(int errorcode)
    {
        cout<<"You are not eligible to vote "<<errorcode;
    }
    return 0;
}