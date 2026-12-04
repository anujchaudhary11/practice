#include <iostream>
using namespace std;

int main() {
    // 1. Define the set elements
    int set[] = {1, 2, 3};
    int n = 3; // Number of elements in the set

    // 2. Define the relation as an adjacency matrix (0 = no relation, 1 = related)
    // Row index represents 'a' and Column index represents 'b' in (a, b)
    // This example matrix represents the relation: {(1,1), (1,2), (2,2), (3,1), (3,3)}
    int relation[3][3] = {
        {1, 1, 0},  // Relations for element 1: (1,1), (1,2)
        {0, 1, 0},  // Relations for element 2: (2,2)
        {1, 0, 1}   // Relations for element 3: (3,1), (3,3)
    };

    bool isReflexive = true;

    // 3. Check the main diagonal: relation[i][i] must be 1 for all elements
    for (int i = 0; i < n; i++) {
        if (relation[i][i] != 1) {
            isReflexive = false;
            break;
        }
    }

    // 4. Output the result
    if (isReflexive) {
        cout << "The given relation is Reflexive." << endl;
    } else {
        cout << "The given relation is NOT Reflexive." << endl;
    }

    return 0;
}
