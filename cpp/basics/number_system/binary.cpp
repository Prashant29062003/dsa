#include <iostream>

using namespace std;

int decimalToBinary(int n){
    int binary = 0;
    int pow = 1;
    while(n>0)
    {
        int rem = n % 2;
        n = n / 2;

        binary += rem * pow;
        pow *= 10;
    }
    return binary;
    
}
int main()
{
    int decNum = 5;
    cout<< decimalToBinary(decNum) << endl;
    return 0;
}