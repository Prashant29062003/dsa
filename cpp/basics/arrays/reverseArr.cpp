#include <iostream>
using namespace std;


void showArr(int arr[], int size){
    for (int i = 0; i < size; i++)
    {
        cout<< arr[i] << "\t";
    }
    
}
// Two pointer appraoch
int twoPointer(int arr[], int size){
    cout<< "OG Array: "<< endl;
    showArr(arr, size);
    int fElem = 0, lElem = size - 1;
    while(fElem < lElem)
    {
        // swap number
        // int temp = arr[fElem];
        // arr[fElem] = arr[lElem];
        // arr[lElem] = temp;

        swap(arr[fElem], arr[lElem]);

        fElem++;
        lElem--;

    }
    cout<< "\nReversed Array: " <<endl;
    showArr(arr, size);
}


// Driver function
int main()
{
    int size = 5;
    int arr[size] = {23,34,23,25,91};
    twoPointer(arr, size);
    return 0;
}