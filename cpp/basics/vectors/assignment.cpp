#include <iostream>
#include <vector>
using namespace std;
// Driver function
int main()
{
    // Single Number

    // approach ==> XOR 
    // concept ==> 
    // n ^ 0 = n
    // n ^ n = 0
    int ans = 0;
    vector<int> nums = {4,1,2,1,2};
    for (int num : nums)
    {
        ans = ans ^ num;
    }
    cout<< ans<< endl;
    return 0;
}