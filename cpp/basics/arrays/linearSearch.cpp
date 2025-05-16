#include <iostream>
using namespace std;

int linearSearch (int arr[], int size, int target){
    for (int i = 0; i < size; i++)
    {
        if(arr[i] == target){
            return i;
        }
    }
    return -1;
    
}
// Driver function
int main()
{
    int size = 5;
    int arr[size] = {2,49, 1,34,23};
    cout<< "target at: " << linearSearch(arr, size, 1) << endl;;
    return 0;
}