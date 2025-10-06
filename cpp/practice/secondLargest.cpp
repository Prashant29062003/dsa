#include <iostream>
#include <vector>
// #include <string>
#include <algorithm>
// #include <map>
// #include <set>

using namespace std;

// Find second largest number in an array (one pass).

int secondLargest(const vector<int> &arr) {
    int largest = INT_MIN, secondLargest = INT_MIN;
    for(int num : arr){
        if(num > largest){
            secondLargest = largest;
            largest = num;
        }
        else if(num > secondLargest && num != largest){
            secondLargest = num;
        }
    }
    return secondLargest;
}

int main() {
    vector<int> arr = {2,3,5,4,5,3,2};
    int secondLargestNum = secondLargest(arr);
    cout << "Second largest number is: " << secondLargestNum << endl;
    return 0;
}
