#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    string name;
    int age;
    string email;
    cout<<"Enter your name, age and email";
    cin>>name>>age>>email;
    ofstream out ("abc.txt");
    out<<"Name;"<<name<<endl;
    out<<"Age:"<<age<<endl;
    out<<"Email:"<<email<<endl;
    out.close();
}