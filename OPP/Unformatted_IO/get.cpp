#include<iostream>
using namespace std;
int main()
{
    char a[20];
    cout<<"Enter the string"<<endl;
    cin.getline(a,20);
    for(int i=0; a[i]!='\0';  i++)
    {
        cout.write(a, i);
        cout<<endl;
    }
    return 0;
}
