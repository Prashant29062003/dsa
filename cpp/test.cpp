#include <iostream>
// #include <vector>
// #include <string>
// #include <algorithm>
// #include <map>
// #include <set>


using namespace std;
struct 
int main() {
    // string cars[] = {"Mustang", "Volvo", "Prashant"};

    // int *p = NULL;
    // *p = cars;
    // int **pp = &p;
    // cout<< *p << endl;
    // cout<< **pp << endl;
    // cout<< *cars << endl;

    int a = 10;
    int &r = a;
    cout<< a;

    r++;
    cout<< r;
    cout<< a;

    return 0;
}
