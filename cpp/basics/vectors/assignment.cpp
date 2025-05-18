#include <iostream>
#include <vector>
using namespace std;

// linear search
int linearSearch(vector<int> &nums, int target)
{
    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] == target)
        {
            return i;
        }
        return -1;
    }
}

// reverse
void vectorReverse(vector<int> &nums)
{
    int str = 0, end = nums.size() - 1, temp = 0;
    while (str < end)
    {
        temp = nums[str];
        nums[str] = nums[end];
        nums[end] = temp;
        str++;
        end--;
    }
}
// Driver function
int main()
{
    // Single Number

    // approach ==> XOR
    // concept ==>
    // n ^ 0 = n
    // n ^ n = 0
    int ans = 0;
    vector<int> nums = {5, 4, 1, 2, 1, 2, 5};
    for (int num : nums)
    {
        ans = ans ^ num;
    }
    cout << ans << endl;

    // Linear Search
    cout << linearSearch(nums, 5); // '0' if, vector<int> nums = {5,4,1,2,1,2,5};

    // before reverse vector: 5 4 1 2 1 2 5
    // after reverse vector: 5 2 1 2 1 4 5
    cout << endl
         << "before reverse vector: ";
    for (int num : nums)
    {
        cout << num << " ";
    }
    vectorReverse(nums);
    cout << endl
         << "after reverse vector: ";
    for (int num : nums)
    {
        cout << num << " ";
    }
    return 0;
}