#include <iostream>
using namespace std;
int maxSum = INT16_MIN;
// Driver function
int main()
{
    // max subarray sum
    // Brute force approach
    int n = 5;
    // int arr[n] = {3,-4,5,4,-1,7,-8};
    int arr[n] = {1,2,3,4,5};

    for (int st = 0; st < n; st++)
    {
        int currSum = 0;
        for (int end = st; end < n; end++)
        {
            currSum += arr[end];
            maxSum = max(maxSum,currSum);
        }
        
    }

    
    
    cout<< maxSum << endl;
    return 0;
}