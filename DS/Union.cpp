#include<iostream>
using namespace std;

int main() 
{
    int a[] = {1, 2, 3, 4};
    int n1 = 4;
    int b[] = {5, 6, 7, 8};
    int n2 = 4;
    
    int i, j;
    int unionSet[12]; 
    int k = 0;

    for(i = 0; i < n1; i++) 
    {
        unionSet[k++] = a[i];
    }

    for(i = 0; i < n2; i++) 
    {
        int isDuplicate = 0;
        
        for(j = 0; j < k; j++) 
        {
            if(b[i] == unionSet[j]) 
            {
                isDuplicate = 1;
                break;
            }
        }
        
        if(!isDuplicate) 
        {
            unionSet[k++] = b[i];
        }
    }

    
    cout << "Union: " << endl;
    for(i = 0; i < k; i++) 
    {
        cout << unionSet[i] << " ";
    }
    cout << endl;

    return 0;
}
