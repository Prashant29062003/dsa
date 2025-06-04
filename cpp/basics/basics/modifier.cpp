#include <iostream>

using namespace std;

int main()
{
    unsigned smallTeaPack = -100;   
    // gives garbage value as this has unsigned i.e. positive only

    // float largeTeaStorage = 1000000000;
    // double largeTeaStorage = 1000000000;
    long largeTeaStorage = 1000000000;

    cout << largeTeaStorage << endl;

    return 0;
}