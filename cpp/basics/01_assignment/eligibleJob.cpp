#include <iostream>
// #include <vector>
// #include <string>
// #include <algorithm>
// #include <map>
// #include <set>

using namespace std;

int main() {
    int age;
    cin >> age;

    if(age < 18){
        cout<< "not eligible for job!";
    }
    else if(age <= 57){
        cout<< "Eligible for job!";
        if(age >= 55){
            cout<< ", but retirement soon.";
        }
    }
    
    return 0;
}
