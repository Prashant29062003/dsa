#include<iostream>
using namespace std;

int main(){
    // Table of n
    int n;
    cout<< "Enter the number: ";
    cin>> n;

    for (int i = 1; i <= 10; i++){
        cout<< n << " X " << i << " = " << n*i << endl;
    }
}