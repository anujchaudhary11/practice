#include <iostream>
using namespace std;

int main() 
{
    int a[] = {1, 2, 3, 4};
    int n1=4;
    int b[] = {5, 6, 7, 8};
    int n2=4;
    int i,j;
    cout<<"Cartesian Product:"<<endl;
    for(i=0;i<n1;i++)
    {
        for(j=0;j<n2;j++)
        {
         cout<<"("<<a[i]<<","<<b[j]<<")"<<",";
        }
        cout<<endl;
    }
    return 0;
}
