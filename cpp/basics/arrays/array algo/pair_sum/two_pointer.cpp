#include <iostream>
#include <vector>
using namespace std;

vector<int> pairSum(vector<int> &nums, int tar)
{
    int n = nums.size();
    int st = 0, end = n - 1;
    vector<int> ans;
    while (st < end)
    {
        int currSum = nums[st] + nums[end];
        if (currSum == tar)
        {
            ans.push_back(st);
            ans.push_back(end);
            return ans;
        }
        else if (currSum < tar)
        {
            st++;
        }
        else
        { // currSum > tar
            end--;
        }
    }
    return ans;
}
// Driver function
int main()
{
    vector<int> vec = {2, 7, 11, 15};
    int tar = 26;
    vector<int> ans = pairSum(vec, tar);
    cout << "(" << ans[0] << "," << ans[1] << ")";
    return 0;
}