#include <iostream>
#include <vector>
#include <cmath>
// #include <string>
#include <algorithm>
// #include <map>
// #include <set>
using namespace std;

// Sieve Eratosthenes algo
bool isPrimeNumber(int n){
    if(n == 1) return false;
    
    if(n%2 ==0) return false;
    
    for(int i = 3;i<=sqrt(n);i++){
        if(i%3 == 0) return false;
    }
}


// prime number divisors
void printDivisors(int n){
    vector<int>  ls;
    for(int i = 1; i<= sqrt(n);i++){
        if(n%i == 0){
            ls.push_back(i);
            if(n/i != i){
                ls.push_back(n/i);
            }
        }
    }
    sort(ls.begin(), ls.end());
    for(auto it : ls) cout<< it << " ";

}

int main() {
    printDivisors(42);

    return 0;
}
