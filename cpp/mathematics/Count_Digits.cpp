#include <iostream>

int CountDigits(int n){
    int num  = abs(n);
    if( n == 0){
        return 1;
    }
    int count = 0;
    while(num > 0){
        num /= 10;
        ++count;
    }
    return count;
}

int main(){

    int count = CountDigits(133241);
    std::cout << "Digit count: " << count << std::endl; 
    return 1;
}