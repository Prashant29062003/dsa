#include <iostream>

using namespace std;

// stack --> S(3) <- 3 + (S(2) <- 2 + (S(1) <- 1 + (S(0) <- 0)) )


int sumOfNum(int n){
    if(n == 0)
        return 0;
    
    return n + sumOfNum(n-1);
}

int main(){

    int res = sumOfNum(3);
    cout<< res;
    return 0;
}