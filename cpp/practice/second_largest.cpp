#include <iostream>
#include <vector>
// #include <string>
// #include <algorithm>
// #include <map>
// #include <set>
#include <climits>

using namespace std;




int second_largest_num(int arr[], int n){
    int max1 = INT_MIN, max2 = INT_MIN;
    for(int i = 0; i<= n-1; i++){
        if(arr[i] > max1){
            max2 = max1;
            max1 = arr[i];
        }
        else if( arr[i] > max2 && arr[i] < max1){
            max2 = arr[i];
        }
    }
    if(max2 == INT_MIN) return INT_MIN;
    return max2;
}
int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i< n; i++) cin >> arr[i];

    int res = second_largest_num(arr, n);
    if(res == INT_MIN){
        cout<< "No second largest found.";
    }else{
        cout<< res;
    }
    return 0;
}
