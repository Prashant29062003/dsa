#include<iostream>
using namespace std;

bool isPrime(int n){
    if(n <= 1 ){
        return false;
    }
    for (int i = 2; i < n; i++){
        if(n % i == 0){
            return false;
        }
    }
    return true;
}

int main (){
    // prime number
    int n;
    cout<< "Enter number to check prime: ";
    cin>> n;

    bool result = isPrime(n);
    if(result){
        cout<< n << " is a prime number.";
    }else{
        cout<< n << " is not a prime number.";
    }
}