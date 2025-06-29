#include <iostream>
#include <algorithm>
#include <climits> // for INT_MAX and INT_MIN
using namespace std;
// Driver function

// minimum number in array
int minInArray(int arr[], int size){
    int minAns = INT_MAX; // To find Minimum Number We Use INT_MAX operator because value are less than this value
    for(int i = 0; i< size;i++){
        minAns = min(arr[i], minAns);
    }
    return minAns;
}
int maxInArray(int arr[], int size){
    int maxNum = INT_MIN;
    for(int i = 0; i<size;i++){
        maxNum = max(arr[i], maxNum);
    }
    return maxNum;
}
int main()
{
    int arr[] = {24,23,12,8,87,56,93,13,-3,-23,37,0,-2};
    int size = 13;
    int minNum = minInArray(arr, size);
    int maxNum = maxInArray(arr, size);

    cout<< "Max number: "<< maxNum << endl;
    cout<< "Min number: "<< minNum << endl;
    return 0;
}