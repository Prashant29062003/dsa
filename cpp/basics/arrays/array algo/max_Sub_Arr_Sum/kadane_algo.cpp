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
int maxSubArray2(vector<int>& arr){
    int currSum = 0, maxSum = INT8_MIN;
    for(int val: arr){
        currSum += val;
        maxSum = max(currSum, maxSum);
        if(currSum < 0 ){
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
    cout<< maxSubArray(vec) << endl;

    vector<int> vec2 = {3,-4,5,4,-1,7,-8};
    cout<< maxSubArray2(vec2) << endl;
    return 0;
}