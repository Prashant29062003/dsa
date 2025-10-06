#include <iostream>
#include <vector>
// #include <string>
#include <algorithm>
// #include <map>
// #include <set>
#include <numeric>
using namespace std;

// Find unique element in an array (XOR method).

int findSingleElement(const vector<int> &arr){
    return std::reduce(arr.begin(), arr.end(), 0, [](int a, int b){ return a ^ b;});
}

int main() {
    vector<int> arr = {2,3,5,4,5,3,2};
    for(int num : arr){
        cout<< num << " ";
    }
    cout<< endl;
    int uniqueElement = findSingleElement(arr);
    cout << "Unique element is: " << uniqueElement << endl;
    return 0;
}
