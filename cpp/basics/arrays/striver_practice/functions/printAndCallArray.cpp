#include <iostream>
using namespace std;
// Driver function
void Arr(int arr[], int size){
    cout<< "[";
    for(int i = 0;i< size;i++){
        cout<< arr[i];
        if(i != size-1){
            cout<< ",";
        }
    }
    cout<< "]";
}
int main()
{
    int arr[5] = {2,3,4,6,7};
    int size = 5;
    Arr(arr, size);
    return 0;
}