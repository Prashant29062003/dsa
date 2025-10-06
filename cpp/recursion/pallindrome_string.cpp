#include <iostream>
// #include <vector>
// #include <string>
// #include <algorithm>
// #include <map>
// #include <set>

using namespace std;

bool palindrome(string &s, int i){
    
    if(i >= s.size()/2) return true;
    if(s[i] != s[s.size() - i - 1]) return false;
    return palindrome(s, i+1);
}
int main() {
    
    string s = "Prashant";
    bool st = palindrome(s, 0);

    
    if(st == 1){
        cout<< s << " is a palindrome.";
    }else{
        cout<< s << " is not a palindrome."; 
    }
    return 0;
}
