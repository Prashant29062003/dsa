#include <iostream>

using namespace std;

bool isPrime(int n){
    if(n <= 1){
        return false;
    }
    for (int i = 2; i < n; i++)
    {
        if(n%i == 0) return false;
    }
    return true;

    
}

void primeNumbers(int n){
    for (int i = 2; i <= n; i++)
    {
        if(isPrime(i)){
            cout<< i << ", ";
        }
    }
    
}

void fibonacci(int n){
    int n1 = 0, n2 = 1;
    for (int i = 0; i < n; i++)
    {
        cout<< n1<< " ";

        // swap
        int n3 = n2 + n1;
        n1 = n2;
        n2 = n3;
    }
    
}
int main(){
    int n = 10;
    // if(isPrime(n)){
    //     cout<< n << " is a prime.";
    // }else{
    //     cout<< n << " is not a prime.";
    // }

    // primeNumbers(n);

    fibonacci(n);

    return 0;
}