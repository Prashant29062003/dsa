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

int binaryToDecimal(int bin){
    int decNum = 0, pow = 1;
    while(bin > 0){
        int rem = bin%10;
        bin = bin / 10;

        decNum += rem * pow;
        pow = pow * 2;
    }
    return decNum;
}
int main()
{
    int decNum = 5;
    int binNum = 101001;

    cout<< decimalToBinary(decNum) << endl;
    cout<< "------------------------------" << endl;
    cout<< binaryToDecimal(binNum) << endl;
    return 0;
}