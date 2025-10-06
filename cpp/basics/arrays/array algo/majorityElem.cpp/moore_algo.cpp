#include <iostream>
#include <vector>
using namespace std;
// Driver function

// Moore's majority voting

int majorityElem(vector<int>& nums){
    int freq = 0, ans = 0;
    for(int num : nums){
        if(freq == 0){
            ans = num;
        }
        if(ans == num){
            freq++;
        }else{
            freq--;
        }
    }
    return ans;
}

int main()
{
    vector<int> vec = {1,2,2,1,2};

    int ans = majorityElem(vec);
    cout<< ans << endl;
    
    return 0;
}