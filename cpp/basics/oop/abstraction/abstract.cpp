#include <iostream>
using namespace std;

// if in class any number virtual function exist then this called "abstraction".
class Tea {
    public:
        virtual void prepareIngredients() = 0;  //pure virstual function
        virtual void brew() = 0;  //pure virstual function
        virtual void serve() = 0;  //pure virstual function

        void makeTea(){
            prepareIngredients();
            brew();
            serve();
        }
};

// derived class
class GreenTea: public Tea{
    public:
        void prepareIngredients() override {
            cout<< "green leaves and water is ready." << endl;
        }
        
        void brew() override {
            cout<< "Green Tea brewed." << endl;
        }
        
        void serve() override {
            cout<< "Green Tea Served." << endl;
        }
    };
    
    class MasalaTea: public Tea{
        public:
        void prepareIngredients() override {
            cout<< "masala and water is ready with green leaves." << endl;
        }
        void brew() override{
            cout<< "Masala Tea brewed." << endl;
        }
        void serve() override{
            cout<< "Masala Tea Served." << endl;
        }
};

int main()
{
    GreenTea greenTea;
    MasalaTea masalaTea;

    // makeTea() method is abstracted here.
    greenTea.makeTea();
    masalaTea.makeTea();
    return 0;
}