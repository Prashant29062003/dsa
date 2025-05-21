#include <iostream>
#include <vector>
using namespace std;

int majorityElem(vector<int>& nums){
    int n = nums.size();
    for(int val: nums){
        int freq = 0;
        for(int el : nums){
            if(el == val){
                freq++;
            }
        }
        if(freq > n/2){
            return val;
        }
    }
    return -1;
}
// Driver function
int main()
{
    vector<int> vec = {1,1,2,3,1,1};
    for(int val: vec){
        cout<< val << " ";
    }
    cout<< "\nmajority element: " << majorityElem(vec) << endl;
    return 0;
}