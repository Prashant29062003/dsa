#include <iostream>
// #include <vector>
// #include <string>
#include <algorithm>
// #include <map>
// #include <set>

// Reverse a string.

using namespace std;
int main() {
    string str;
    cout<< "Enter string to reverse: ";
    getline(cin, str);
    int l = 0, r = str.length() - 1;
    while(l< r){
        swap(str[l], str[r]);
        l++;
        r--;
    }
    cout<< "Reversed string: "<< str;
    
    return 0;
}
