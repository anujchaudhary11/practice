#include <iostream>
using namespace std;

int findGCD(int a, int b) 
{
    return b == 0 ? a : findGCD(b, a % b);
}

int main() 
{
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    int gcd = findGCD(num1, num2);
    
    int lcm = (gcd == 0) ? 0 : (num1 / gcd) * num2;

    cout << "GCD: " << gcd << endl;
    cout << "LCM: " << lcm << endl;

    return 0;
}
