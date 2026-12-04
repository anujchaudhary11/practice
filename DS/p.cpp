#include<iostream>
using namespace std;
int main()
{
    int n,r,x=1,y=1,z=1;
    cout<<"Enter value of n and r:  "<<endl;
    cin>>n>>r;
    if(n>r||n>0||r>0)
    {
         for(int i=1;i<=n;i++)
        {
            x*=i;
        }

        for(int j=1;j<=n-r;j++)
        {
            y*=j;
        }
       
        for(int k=1;k<=r;k++)
        {
            z*=k;
        }
    }
    int p=x/y;
    int c=x/(y*z);
    cout<<"Permutaion: "<<p<<endl;
    cout<<"Combination: "<<c<<endl;
    return 0;
}