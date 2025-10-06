#include <iostream>
// #include <vector>
#include <string.h>
// #include <algorithm>
// #include <map>
// #include <set>

// Count vowels in a string.
bool isVowel(char c){
    c = toupper(c);
    return c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U';
}

int countVowels(const std::string &str){

    int count = 0;
    for(char c : str){
        if(isVowel(c)){
            count++;
        }
    }
    return count;
}

using namespace std;
int main() {
    string str;
    cout<< "Enter string to count vowels: ";
    getline(cin, str);
    int count = 0;
    return 0;
}
