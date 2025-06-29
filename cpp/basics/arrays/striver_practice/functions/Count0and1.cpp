#include <iostream>
using namespace std;
// Driver function
void CountZeroOne(int arr[], int size){
    int ZeroCount = 0;
    int OneCount = 1;
    for(int i = 0; i< size;i++){

        if(arr[i]==0){
            ZeroCount++;
        }
        if(arr[i]==1){
            OneCount++;
        }
    }
    cout<< "Number of 0's: "<< ZeroCount << endl;
    cout<< "Number of 1's: "<< OneCount << endl;
}
int main()
{
    int arr[] = {0,0,0,0,1,1,1,1,1,1,0,0,1};
    int n = 13;
    CountZeroOne(arr, n);
    return 0;
}