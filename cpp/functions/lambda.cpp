#include <iostream>
using namespace std;
// Driver function
int main()
{
    // lambda: no-name function
    auto preparedGlass = [](int glass){
        cout << "Preparing "<< glass << " glass of nimbu-pani."<< endl;
    };

    preparedGlass(6);
    return 0;
}