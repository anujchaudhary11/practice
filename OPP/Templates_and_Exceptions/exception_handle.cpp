#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter two number";
    cin>>a>>b;
    try
    {
        if(b==0)
        {
            throw b;
        }    
        else
        {
            cout<<"Division is:"<<a/b<<endl;
        }
    }
    catch(int x)
    {
        cout<<"Division by xero is not allowed"<<endl;
    }
return 0;
}