#include <iostream>
using namespace std;

void pourNimbuPani(int &glass){
    glass = glass + 4;
    cout<< "Poured glass: "<< glass << endl;
}
int main()
{
    // call by reference
    int nimbuglass = 5;
    pourNimbuPani(nimbuglass);
    cout<< "orginal value: "<< nimbuglass << endl;
    return 0;
}