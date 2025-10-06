// fib_rec(int n):
//     if n == 0 or n == 1:
//         return n
//     else:
//         return fib_rec(n-1) + fib_rec(n-2)

#include <iostream>
// #include <vector>
// #include <string>
// #include <algorithm>
// #include <map>
// #include <set>

using namespace std;

// recursion
int fib_rec(int n){
    if(n == 0 || n == 1){
        return n;
    }
    return fib_rec(n-1) + fib_rec(n-2);
}
int main() {
    int f = 0, s = 1, n;
    cout<< "Enter number for fib series: ";
    cin >> n;
    cout<< f << ", "<< s << ", ";
    for(int i = 2; i < n;i++){
        int sum = f + s;
        f = s; 
        s = sum; 
        
        if(i > n-2){
            cout<< sum;
        }else{
            cout<< sum<< ", ";
        }
    }

    return 0;
}
