#include <iostream>
using namespace std;
// Driver function
bool LinearSearch(int arr[], int size, int target){
    for(int i = 0;i < size;i++){
        if(arr[i]==target){
            return true;
        }
    }
    return false;
}
int main()
{
    int arr[6] = {2,3,4,5,6,9};
    int n = 6;
    int target = 6;
    bool ans = LinearSearch(arr, n, target);

    if(ans == true){
        cout<< "Target Found."<< endl;
    }
    else if(ans == false){
        cout<< "Target not found.";
    }
    return 0;
}