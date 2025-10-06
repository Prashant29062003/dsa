#include <iostream>
// #include <vector>
// #include <string>
// #include <algorithm>
// #include <map>
// #include <set>

using namespace std;

int main() {
    int marks;
    cin >> marks;
    if(marks >= 95){
        cout<< "A++";
    }
    else if(marks < 95){
        cout<< "A+";
    }
    else if (marks <85){
        cout<< "A";
    }else if(marks < 75){
        cout<< "B";
    }else if( marks < 60){
        cout<< "C";
    }else if(marks < 50){
        cout<< "D";
    }else{
        cout<< "F";
    }
    return 0;
}
