#include<iostream>
using namespace std;

int main(){
    // fibonacci 0 1 1 2 3 5 8 13 21 34 55 89 ...

    int n;
    cout << "Enter number: ";
    cin>> n;

    int a = 0;
    int b = 1;

    for (int i = 1; i < n; i++){
        cout<< a << " ";
        int next = a + b;
        a = b;
        b = next;
    }
    cout<< "\n";

}