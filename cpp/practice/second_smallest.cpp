#include <iostream>
#include <vector>
// #include <string>
// #include <algorithm>
// #include <map>
// #include <set>

using namespace std;

vector<int> second_smallest(vector<int>& nums){  
    int min1 = INT_MAX, min2 = INT_MAX;

    for(int num : nums){
        if(num < min1){
            min2 = min1;
            min1 = num;
        }
        
        else if(num < min2 && num != min1){
            min2 = num;
        }
    }

    if(min2 == INT_MAX){
        return {-1};  
    }

    return {min1, min2};
}


using namespace std;
int main() {
    vector<int> arr = {1,-1,8,64,94,73,0,2};
    vector<int> res = second_smallest(arr);

    for(int x : res){
        cout<< x << " ";
    }
    cout<< "\n";
    return 0;
}
