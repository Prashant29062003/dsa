#include <iostream>
using namespace std;

void showArr(int arr[], int size){
    for (int i = 0; i < size; i++)
    {
        cout<< arr[i]<< "\t";
    }
    cout<< endl;
}

void changeArr(int arr[], int size){
    cout<< "array: ";
    showArr(arr, size);
    for (int i = 0; i < size; i++)
    {
        arr[i] = arr[i] * 2;
    }
    cout<< "Double of array: ";
    showArr(arr, size);
}

// Driver function
int main()
{
    int arr[] = {1,2,3};

    changeArr(arr,3);
    showArr(arr,3);
    return 0;
}
