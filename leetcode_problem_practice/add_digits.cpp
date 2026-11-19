#include<iostream>
#include<cstdlib> // for abs()
using namespace std;

int sum_of_digits(int n){
    int temp = abs(n);
    int sum = 0;

    while(temp > 0){
        sum += temp % 10;
        temp /= 10;
    }

    return sum;
}

int recursive_sum_upto_single_digit(int n){
    n = abs(n);

    // base case if digit is already a single value
    if(n < 10){
        return n;
    }

    return recursive_sum_upto_single_digit(sum_of_digits(n));
}

int main(){
    int x = 45;

    int res = sum_of_digits(x);
    cout<< "Sum of the " << x << " is " << res << "."; 

    cout << endl;
    int x2 = -245139;
    int res2 = recursive_sum_upto_single_digit(x2);
    cout<< "Recursive sum upto single digit of " << x2 << " is " << res2;
    return 0;
}