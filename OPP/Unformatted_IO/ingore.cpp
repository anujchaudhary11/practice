#include<iostream>
using namespace std;
int main()
{
    char str1[20];
    char str2[20];
    cout<<"Enter first word: "<<endl;
    cin.get(str1, 20);
    cin.ignore();
    cout<<"Enter second word: "<<endl;
    cin.get(str2, 20);
    cout<<"First: "<<str1<<endl;
    cout<<"Second: "<<str2<<endl;
    return 0;
}