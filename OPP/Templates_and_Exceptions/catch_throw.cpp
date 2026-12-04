#include<iostream>
using namespace std;

void display()
{
    try
    {
       throw 10;
    }
    catch(int a)
    {
        cout<<"Error:Integer Exception"<<endl;
        throw;
    }
    
}

int main()
{
    try
    {
        display();
    }
    catch(int a)
    {
        cout<<"Error:Integer exception caught in main "<<endl;
    }
    return 0;
}