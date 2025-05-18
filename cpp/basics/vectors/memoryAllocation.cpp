#include <iostream>
#include <vector>
using namespace std;
// Driver function
int main()
{
    vector<int> vec;
    vec.push_back(23);
    vec.push_back(90);
    vec.push_back(9);
    vec.push_back(0);
    vec.push_back(19);
    for (int i : vec)
    {
        cout << i << " ";
    }
    cout << endl;
    cout << "capacity: " << vec.capacity() << endl;  // 8
    cout << "size: " << vec.size() << endl; // 5

    // intarnally capacity of the vector inceases double 
    // i.e. if we had '1' elem and try to add/push_back, it generates the new vector of capacity '2'.

    // if vector has '3' capacity then it'll generates '4' capacity
    // 23 90 9
    // capacity: 4
    // size: 3
    return 0;
}