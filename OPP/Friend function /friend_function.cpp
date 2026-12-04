#include<iostream> 
using namespace std; 

class Sample 
{ 
private: 
    int a; 
public: 
    Sample(int x) 
    { 
        a = x; 
    } 
    // Friend function declaration inside the class
    friend void display(Sample &s); 
}; 

// Friend function definition outside the class
void display(Sample &s) 
{ 
    cout << "Value:" << s.a << endl; 
} 

int main() 
{ 
    Sample s(50); 
    // Correct way to call a friend function
    display(s); 
    return 0; 
}
