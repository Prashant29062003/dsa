#include <iostream>
#include <vector>
using namespace std;
// Driver function

void explainPair(){
    // pair ==> pair<dataType, dataType> = varName = {val1, val2};
    pair<int, int> p = {4,3};
    cout<< p.first << " " << p.second;

    // also
    pair<int, pair<int, int>> p2 = {1, {3, 4}};
    cout << p2.first << " "
         << p2.second.first << " "
         << p2.second.second << endl;

    pair<int, int> arr[] = {{1,2},{1,3},{1,4}};
    cout << arr[1].second;
}

void explainVector(){
    vector<int> v;

    v.push_back(3);
    v.emplace_back(2); 
    // v.push_back(3); → puts 3 into the vector by copying it.

    // v.emplace_back(2); → builds 2 directly inside the vector (no copy).

    // For basic types like int, both do the same thing.

    // For objects (like a class), emplace_back can be faster because it avoids making a temporary copy.

    // ----------------

    vector<pair<int, int>> vec;
    vec.push_back({1,2});
    vec.emplace_back(1,2);  // emplace also consider () -> as pair

    vector<int> v(5,100);  // → {100, 100, 100, 100, 100}
    vector<int> v(5);

    vector<int> v1(5,20);   // {20,20,20,20,20} i.e. 5 times 20

    vector<int> v2(v1); // copy of v1 vector


    // iterator -> it iterates over memory
    vector<int>::iterator it = v.begin();

    it++;
    cout<< *(it)<< endl;

    it += 2;
    cout<< *(it)<< endl;

    // other than v.begin() 
    vector<int>::iterator it = v.end();
    vector<int>::iterator it = v.rend();
    
}
int main()
{
    
    explainPair();
    return 0;
}