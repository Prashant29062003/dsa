#include <iostream>
// #include <vector>
// #include <string>
#include <algorithm>
// #include <map>
// #include <set>

using namespace std;

int recursive_reverse(int i, int n, int arr[]){
    if(i >= n/2) return 0;

    swap(arr[i], arr[n-i-1]);
    return recursive_reverse(i + 1, n, arr);
}

int main() {
    int arr[] = {2,34,4,2,3,12,1,6};
    int size = sizeof(arr) / sizeof(arr[0]);
    // int l = 0, r = size - 1;
    // while (l<r)
    // {
    //     int temp = arr[l];
    //     arr[l] = arr[r];
    //     arr[r] = temp;
    //     l++;
    //     r--;
    // }
    
    // for (int i = 0; i < size-1; i++)
    // {
    //     if(i != size-2){
    //         cout<< arr[i] << ", ";
    //     }
    //     else{cout<< arr[i];}
    // }
    

    recursive_reverse(0, size, arr);

    for(int i = 0 ; i< size; i++){
        cout << arr[i];
        if( i != size-1) cout<< " ";
    }
    return 0;
}
