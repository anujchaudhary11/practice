#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    string name,email;
    ofstream outfile;
    outfile.open("contact.txt");

    cout<<"Enter your name: "<<endl;
    cin>>name;
    cout<<"Enter your email: "<<endl;
    cin>>email;
    
    outfile<<name<<endl;
    outfile<<email<<endl;
    outfile.close();
}