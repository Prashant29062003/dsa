#include <iostream>
#include <vector>
using namespace std;
// Driver function

class Chai{
    public:
        string teaName;
        int servings;
        vector<string> ingredients;

        // delegating constructor ===> 
        Chai(string name): Chai(name, 1, {"Water","tea leaves"}){}

        // main constructor
        Chai(string name, int serve, vector<string> ingr){
            teaName = name;
            servings = serve;
            ingredients = ingr;
        }

        void displayDetails(){
            cout << "Tea Name: " << teaName << endl;
            cout << "Tea Serings: " << servings << endl;
            cout << "Tea Ingredients: ";
            for (string ingr : ingredients){
                cout << ingr << " ";
            }
            cout << endl;
            cout << "------------";
            cout << endl;
        }
};

int main()
{
    Chai chai("ginger-tea");
    chai.displayDetails();
    return 0;
}