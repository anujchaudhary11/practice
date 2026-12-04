#include<iostream>
using namespace std;

int main() {
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int n1 = 8;
    int b[] = { 5, 6, 7, 8};
    int n2 = 4;
    int i, j;

    int intersectionSet[8]; 
    int k = 0;

    for(i = 0; i < n2; i++) {
        int isDuplicate = 0;
        for(j = 0; j < n1; j++) {
            if(b[i] == a[j]) {
                isDuplicate = 1;
                break;
            }
        }
        if(isDuplicate) {
            intersectionSet[k++] = b[i];
        }
    }

    cout << "Intersection: " << endl;
    for(i = 0; i < k; i++) {
        cout << intersectionSet[i] << " ";
    }
    cout << endl;

    return 0;
}