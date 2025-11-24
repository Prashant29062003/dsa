#include <iostream>
// #include <vector>
// #include <string>
#include <algorithm>
// #include <map>
// #include <set>
#include <stack>
#include <regex>

using namespace std;

int isPlindrome(string & s){
    int left = 0, right = s.length() - 1;

    while(left < right){
        if(s[left] != s[right]){
            return 0;
        }
        left++;
        right--;
    }
    return 1;
}

string reverseString(string & s){
    // reverse(s.begin(), s.end());
    int l = 0, r = s.length() - 1;
    while(l < r){
        swap(s[l], s[r]);
        l++;
        r--;
    }
    return s;
}

string reverseWords(string &s){
    stack<string> st;
    string res = "";

    for(int i = 0;i < s.length();i++){
        if(s[i] != ' '){
            res += s[i];
        }
        else if(!res.empty()){
            st.push(res);
            res = "";
        }
    }

    if(!res.empty()){
        st.push(res);
    }
    res = "";
    while(!st.empty()){
        res += st.top();
        st.pop();
        if(!st.empty()){
            res += ' ';
        }
    }
    return res;
}
string maxTwoWords(string &s){
    s = s.
}
int main() {
    string a = "aabbjaa";
    cout << isPlindrome(a) << endl;

    string a2 = "asdhhjhjf";
    cout<< reverseString(a2) << endl;

    string a3 = "hello mister how do you do";
    cout<< reverseWords(a3) << endl;
    string a4 = "hks3kd324ncv95?@1_asd";
    string a5 = regex_replace(a4, regex(R"([^a-zA-Z\s])"), "_");
    cout<< a5;
    return 0;
}
