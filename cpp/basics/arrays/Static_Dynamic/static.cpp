#include <iostream>
// #include <vector>
// #include <string>
// #include <algorithm>
// #include <map>
// #include <set>

using namespace std;
int main() {
    int n;
    cin >> n;
    int B[n];
    B[0] = 32;

    int A[] = {2,5,1,5,9};

    int *p;
    p = new int[5];  // --> in c++
    // p = (int*)malloc(5 * sizeof(int));  // --> in c language

    p[0] = 23;
    p[1] = 53;
    p[2] = 33;
    p[3] = 3;
    p[4] = 2;

    cout<< "Array Stack: ";
    for (int i = 0; i < 5; i++)
    {
        cout<< A[i];
    }
    
    cout<< "\nArray Heap: ";
    for (int i = 0; i < 5; i++)
    {
        cout<< p[i];
    }
    
    delete[] p;
    
    return 0;
}
