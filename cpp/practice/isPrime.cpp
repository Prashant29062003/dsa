#include <iostream>
// #include <vector>
// #include <string>
// #include <algorithm>
// #include <map>
// #include <set>

bool isPrime(int n){
    if(n <= 1) return false;
    for(int i = 2; i*i <= n; i++){
        if(n % i == 0) return false;
    }
    return true;
}

// Check if a number is prime.
using namespace std;
int main() {
    int n;
    cout<< "Enter number to check prime: ";
    cin>> n;
    cout<< "Is "<< n << " prime? ";
    if(isPrime(n)){
        cout<< "Yes";
    }else{
        cout<< "No";
    }
    return 0;
}
