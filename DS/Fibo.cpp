#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the number of terms: ";
    cin >> n;

    if (n <= 0) 
    {
        cout << "Please enter a positive integer: " << endl;
        return 0;
    }

    int t1 = 0, t2 = 1, nextTerm = 0;

    cout << "Fibonacci Sequence: ";

    for (int i = 1; i <= n; i++) 
    {
        cout << t1;
        if (i < n) 
        cout << ", ";

        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    cout << endl;

    return 0;
}
