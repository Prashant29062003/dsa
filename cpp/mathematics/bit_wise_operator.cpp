#include<iostream>
using namespace std;

// bit-wise operator in c++ (&, |, ^, ~, <<, >>)
// ~ --> one's complement
// << --> left shift
// >> --> right shift

// Pattern for ~
// ~3 = -4
// ~1 = -2
// ~0 = -1

int main(){
    int input = 6;
    // cout<< "Enter number for bit wise operation.";
    // cin>> input;

    int result1 = input << 4;    // left shift --> i.e. for num = num = tar of 2 ^ x
    int result2 = result1 >> 1;    // right shift --> num = tar of (1/2) ^ x                                                                                                                                                    
    cout<< "result 1: " << result1 << endl;
    cout<< "result 2: " << result2 << endl;
 
    int ans1 = 3&2;
    int ans2 = 3|2;
    cout<< "bit wise operation ~: " << ~input << endl;
    cout<< "bit wise operation &: " << ans1 << endl;
    cout<< "bit wise operation |: " << ans2 << endl;



    return 0;
}