#include <iostream>
#include <vector>
using namespace std;

class Chai{
    private:
        string teaName;
        int servings;
        vector<string> ingredients;

    public:
        Chai(){
            teaName = "Unknown tea";
            servings = 0;
            ingredients = {"Water","tea leaves"};
        }

        Chai(string name, int serve, vector<string> ingr ){
            teaName = name;
            servings = serve;
            ingredients = ingr;
        }

        // TeaName
        // getter
        string getTeaName(){
            return teaName;
        }

        // setter
        void setTeaName(string name){
            teaName = name;
        }

        // Servings
        int getServings(){
            return servings + 2;
        }
        void setServings(int serve){
            if(serve < 0){
                servings = 0;
            }else{
                servings = serve;
            }
        }

        // Ingredients
        vector<string> getIngredients(){
            return ingredients;
        }
        void setIngredients(vector<string> ingr){
            ingredients = ingr;
        }

        // functions
        void addServings(int addServe){
            servings += addServe;
        }

        void displayDetails(){
            cout<< "Tea Name: "<< teaName<< endl;
            cout<< "Tea Serings: "<< servings<< endl;
            cout<< "Tea Ingredients: ";
            for(string ingr : ingredients){
                cout<< ingr << " ";
            }
            cout<< endl;
            cout<< "------------";
            cout<< endl;
        }
};


int main()
{
    Chai chai;
    chai.setTeaName("masala-chai");
    string chaiName = chai.getTeaName();
    cout<< chaiName << endl;

    chai.setServings(2);
    chai.addServings(34);
    

    chai.displayDetails();
    return 0;
}