#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    char c[20];
    cout<<"Enter your name";
    cin.get(c,25);
    cout<<"You entered: ";
    cout<<(c);
    return 0;
    /*string name;
    cout<<"Enter your name";
    cin>>name;
    ofstream ok("abc.txt");
    ok<<name;
    ok.close();*/
}