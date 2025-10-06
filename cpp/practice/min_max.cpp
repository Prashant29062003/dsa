#include <iostream>
#include <vector>
// #include <string>
// #include <algorithm>
// #include <map>
// #include <set>

using namespace std;

// pair method
struct Pair {
    int min;
    int max;
}
Pair getMinMax(int arr[], int n){
    struct pair minmax;
    int i;

    if(n == 1){
        minmax.min = arr[0];
        minmax.max = arr[0];
        return minmax;
    }

    // if there are more than one element then initalize the min and max
    if(arr[0] > arr[1]){
        minmax.max = arr[0];
        minmax.min = arr[1];
    }else{
        minmax.max = arr[1];
        minmax.min = arr[0];
    }
    for (int i = 2; i < n; i++)
    {
        if(arr[i] > minmax.max){
            minmax.min = arr[i];
        }else if(arr[i] < minmax.min){
            minmax.min = arr[i];
        }
    }
    return minmax;
}

int setmini(vector<int> &arr){
    int mini = INT_MAX;
    for(int i : arr){
        if(i < mini){
            mini = i;
        }
    }
    return mini;
}

int setmaxi(vector<int> &arr){
    int maxi = INT_MIN;
    for(int i : arr){
        if(i > maxi){
            maxi = i;
        }
    }
    return maxi;
}
int main() {
    vector<int> arr = {4,9,6,5,2,3};
    // cout<< setmini(arr) << endl;
    // cout<< setmaxi(arr) << endl;

    // using pair struct
    int n , arr_size = 6;
    struct Pair minmax = getMinMax(arr,arr_size);

    cout<< minmax.min << endl;
    cout<< minmax.max << endl;

    return 0;
}
