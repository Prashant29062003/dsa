#include <iostream>
#include <vector>
// #include <string>
#include <algorithm>
// #include <map>
// #include <set>
using namespace std; 

int binarySearch(vector<int>& arr, int target){
    int l = 0, h = arr.size() - 1;
    
    while(l<=h){
        int mid = l + (h - l)/2;
        if(target > arr[mid]){
            l = mid + 1;
        }
        else if(target < arr[mid]){
            h = mid - 1;
        }else{
            return mid;
        }
    }
    return -1;
}

int main() {
    vector<int> binArr = {4,7,11,14,18,20,25,41,44,57,58,92};
    int target = 25;
    // cout<< "Enter Value to find in array: ";
    // cin >> target;
    
    int ans = binarySearch(binArr, target);

    if(ans == -1){
        cout<< target << " is not present in the list.";
    }else{
        cout << target << " is found at position " << ans + 1;
    }

    return 0;
}
