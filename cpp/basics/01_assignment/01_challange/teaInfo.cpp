#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    string teaName;
    cout<< "Enter the name of the tea: ";
    getline(cin, teaName);

    float teaPricePerKg;
    cout << "Enter precise price of " << teaName << " per kg: ";
    cin >> teaPricePerKg;

    // 10% tax
    float totalPrice = (int) teaPricePerKg + (.1 * teaPricePerKg);

    char teaRating;
    cout << "Enter the rating of this tea as --> best-\"A\" good-\"B\" bareable-\"C\" : ";
    cin >> teaRating;

    int columnWidth = 40;

    cout << "Entered Data: " << endl;
    cout << left << setw(columnWidth) << "Tea-Name: " << "\"" << teaName << "\"" << endl;
    cout << left << setw(columnWidth) << "Tea-Price-per-kg with 10% tax: " << "$" << totalPrice << endl;
    cout << left << setw(columnWidth) << "Tea-Rating: " << teaRating << endl;

    return 0;
}