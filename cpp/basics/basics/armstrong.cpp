#include<iostream>
#include<math.h>
using namespace std;

int getOrder(int x) {
    if(x == 0) return 1;
    if (x < 0) x = -x;

    int count = 0;
    while(x > 0){
        x /= 10;
        count += 1;
    }
    return count;
}

// base^expo
int integerPower(int base, int exp){
    long long result = 1;
    long long b = base;
    while(exp > 0){
        if (exp & 1){
            result *= b;
        }
        b *= b;
        exp >>= 1;
    }
    return result;
}


bool isArmstrong(int n){
    // by defenition armstrong number is non-negative
    if(n < 0) return false;

    int x = getOrder(n);
    int num = n;
    long long sum = 0;

    while (num > 0){
        int rem = num % 10;
        sum += integerPower(rem, x);
        num /= 10;
    }

    return sum == n;
}

int main() {
    // Armstrong number -> 123 = (1)^3 + (2)^3 + (3)^3 = 1 + 8 + 27 = 36

    int n;
    cout << "Enter the number to check is that armstrong or not: ";
    if(!(cin>> n)) return 1;

    
    if(isArmstrong(n)){
        cout<< n << " is armstrong";
    }else {
        cout<< n << " is not a armstrong";
    }

    return 0;
}