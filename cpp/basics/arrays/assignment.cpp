#include <iostream>
using namespace std;

int minNum = INT8_MIN;
int maxNum = INT8_MAX;

void showArr(int arr[], int sz){
    for (int i = 0; i < sz; i++)
    {
        cout<< arr[i]<<" ";
    }
    
}
// Driver function
int main()
{
    int sz = 5, sum = 0, product = 1;
    int arr[sz] = {2,1,2,9,10};
    // wap to calculate sum & product of all numbers in an array.
    for (int i = 0; i < sz; i++)
    {
        sum += arr[i];
        product *= arr[i];
    }
    showArr(arr, sz);

    cout<< "\nSum: " << sum;
    cout<< "\nProduct: " << product<< endl;


    // Wap to swap the min & max number of an array.
    
    int st = 0, end = sz -1, minIdx = 0 , maxIdx = 0;
    while(st < end)
    {
        if(arr[st] == minNum){
            minIdx = st;
        }else if(arr[end] == maxNum){
            maxIdx = end;
        }
        st++;
        end--;
    }
    
    // show swaped min and max array
    swap(arr[minIdx], arr[maxIdx]);
    showArr(arr, sz);
    
    
    return 0;
}