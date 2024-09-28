#include <iostream>

using namespace std;

int main()
{
    string userTea;
    int teaQuantity;

    cout << "Would you like to order in tea?";
    getline(cin, userTea);

    // ask for quantity
    cout << "How many cups of " << userTea << "would you like to have ? ";
    cin >> teaQuantity;

    cout << teaQuantity << " - ";
    cout << userTea << endl;
    return 0;
}