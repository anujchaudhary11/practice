#include <iostream>
#include <string> // Required for string type
using namespace std;

void test(int x, int y) 
{
    try 
    {
        if (x > 0 && y > 0) 
        {
            throw (x + y); // Throws an int
        } 
        else  
        {
            throw string("x and y"); // FIXED: Throws a string containing both
        }
    } 
    catch (int sum)
    { 
        cout << "Value is: " << sum << endl;
    } 
    // FIXED: Catch block for string type
    catch (const string& vars) 
    { 
        cout << "Variables are: "<<vars<< endl;
    }
}    

int main() 
{
    cout << "Testing multiple catches:" << endl;
    test(10, 100); // Forces execution to the if  block
    //test(0,0);
    test(-1,1); // Forces execution to the block  block
    return 0;
}
