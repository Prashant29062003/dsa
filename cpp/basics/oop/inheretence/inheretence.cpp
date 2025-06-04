#include <iostream>
#include <vector>
#include <string>
using namespace std;

// base class
class Tea{
    protected:
        string teaName;
        int servings;
    
    public:
        Tea(string name, int serve): teaName(name), servings(serve){
            cout<< "Tea Destructor called "<< teaName<< endl;
        }
        
        virtual void brew() const{
            cout<< "Brewing... "<< teaName<< endl;
        }
        virtual void serve() const{
            cout<< "serving... "<< servings<<"cup of tea."<< endl;
        }

        virtual ~Tea(){
            cout<< "Tea destuctor for "<< teaName<< endl;
        }
};

class GreenTea: public Tea {
    public: 
        GreenTea(int serve): Tea("Green Tea", serve){
            cout<< "Green tea constructor called."<< endl;
        }

        void brew() const override {
            cout<< "Brewing "<< teaName<< " by steeping green tea leaves."<< endl;
        }

        ~GreenTea(){
            cout<< "Green Tea destructor called."<< endl;
        }
};

class MasalaTea: public Tea{
    public:
        MasalaTea(int serve): Tea("Masala Tea", serve){
            cout<< "Masala tea called."<< endl;
        }

        // final ==> cannot override 'final' function "MasalaTea::brew"
        void brew() const override final {
            cout<< "Brewing "<< teaName<< " with spices and green tea leaves."<< endl;
        }

        ~MasalaTea(){
            cout<< "Masala tea destructor called."<< endl;
        }
};


 // final ==> cannot override 'final' function "MasalaTea::brew"
// class spicyMasalaTea: public MasalaTea{
//     public:
//         void brew() const override{

//         }   
// }

int main()
{
    Tea* tea1 = new GreenTea(2);   
    Tea* tea2 = new MasalaTea(3);

    tea1->brew();
    tea1->serve();

    tea2->brew();
    tea2->serve();
    return 0;
}