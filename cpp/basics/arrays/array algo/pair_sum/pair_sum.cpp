#include <iostream>
#include <vector>
using namespace std;

// brute force 
vector<int> pairSum(vector<int>& nums, int target){
    int n = nums.size();
    vector<int> ans;
    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            if(nums[i] + nums[j] == target ){
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }
        
    }
    return ans;
}
// Driver function
int main()
{
    // return pair in sorted array with target sum.
    // arr = [2,7,11,15] ==> target = 9  
    // i.e => arr[0], arr[1] 
    // ===> (arr[0] + arr[1]) = 9

    // brute force
    int n =5, target = 9;
    vector<int> ans;
    // must be in sorted order
    int arr[n] = {2,7,11,15};
    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            if(arr[i] + arr[j] == target){
                cout<< "("<< i << "," << j << ")";
            }
        }
        
    }
    
    vector<int> vec = {2,7,11,15};
    vector<int> pairAns = pairSum(vec,target);
    cout<< "("<< pairAns[0] << "," << pairAns[1] << ")";


    

    return 0;
}