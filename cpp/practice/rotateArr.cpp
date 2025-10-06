#include <iostream>
#include <vector>
// #include <string>
// #include <algorithm>
// #include <map>
// #include <set>
using namespace std;

// Rotate an array by K steps.

void rotateArray(vector<int> &arr){
    int n = arr.size();
    int temp = arr[n-1];
    for(int i = n-1;i>0;i--){
        arr[i] = arr[i-1];
    }
    arr[0] = temp;
}
void rotateArrayKTimes(vector<int> &arr, int k ){
    for(int i = 0;i<k;i++){
        rotateArray(arr);
    }
}

int main() {
    vector<int> arr = {1,2,3,4,5,6,7}; 
    cout<< "Original array: ";
    for(int num : arr){
        cout<< num << " ";
    }
    rotateArrayKTimes(arr, 4);
    cout<< "\nRotated array: ";
    for(int num : arr){
        cout<< num << " ";
    }
    return 0;
}
