#include <iostream>
#include <vector>
using namespace std;

int maxSubArray(vector<int>& nums){
    int currSum = 0, maxSum = INT16_MIN;
    for(int val : nums){
        currSum += val;
        maxSum = max(maxSum, currSum);
        if(currSum < 0){
            currSum = 0;
        }
    }
    return maxSum;
}
// Driver function
int main()
{
    int currSum = 0, maxSum = INT8_MIN;
    int n = 5,arr[n] = {1,2,3,4,5};
    for (int i = 0; i < n; i++)
    {
        currSum += arr[i];
        maxSum = max(maxSum, currSum);
        if(currSum < 0){
            currSum = 0;
        }
    }
    cout<< "max - sum: "<< maxSum<< endl;
    

    vector<int> vec = {-2,1,-3,4,-1,2,1,-5,4};
    cout<< maxSubArray(vec);
    return 0;
}