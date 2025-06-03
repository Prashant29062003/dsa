#include <iostream>
using namespace std;
// Driver function
int main()
{
    string response;

    while (true)
    {
        cout<< "Do you want more tea? (type 'stop' to hold): ";
        getline(cin, response);

        if(response =="stop"){
            break;
        }

        cout<< "Here is you cup of tea." << endl;
    }
    cout<< "no more tea."<< endl;
    
    return 0;
}