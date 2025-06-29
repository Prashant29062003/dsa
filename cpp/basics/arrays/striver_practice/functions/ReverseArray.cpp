#include <iostream>
using namespace std;

void reverseArr(int arr[], int size){
    int left = 0;
    int right = size - 1;
    while(left<= right){
        swap(arr[left], arr[right]);
        left++;
        right--;
    }
    cout<< "[";
    for(int i = 0; i< size;i++){
        cout<< arr[i];
        if(i != size - 1 ){
            cout<< ",";
        }
    }
    cout<< "]";
}

int main()
{
    int arr[] = {10, 20, 30, 40, 50, 60, 70, 80 };
    int size = 8;
    reverseArr(arr, size);
    return 0;
}