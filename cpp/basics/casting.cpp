#include <iostream>

using namespace std;

int main()
{
    float teaPrice = 49.99;
    int roundedTeapPrice = (int) teaPrice;

    cout << teaPrice <<endl;
    cout << roundedTeapPrice <<endl;

    int teaQuantity = 2;
    double totalPrice = teaPrice * teaQuantity;

    cout << totalPrice << endl;
    return 0;
}