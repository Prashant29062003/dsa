#include <iostream>
using namespace std;

class Chai{
    private:
        string teaName;
        int servings;

    public: 
        // other syntax for constructor
        Chai(string name, int serve): teaName(name), servings(serve){}
        
        // friend function is useful for a class to grant member-level access
        friend bool compareServings(const Chai &chai1, Chai &chai2);

        string getTeaName(){
            return teaName;
        }

        // other syntax for function
        void display() const {
            cout<< "teaName: " << teaName << endl;
            cout<< "Serving: " << servings << endl;
        }
};

bool compareServings(const Chai &chai1, Chai &chai2){
    return chai1.servings > chai2.servings;
}
int main()
{
    Chai tulsiChai("tulsi-chai", 4);
    Chai nimbuChai("nimbu-chai", 9);

    tulsiChai.display();
    nimbuChai.display();

    if (compareServings(tulsiChai,nimbuChai)){
        cout<< tulsiChai.getTeaName() << " is having more servings.";
    } else {
        cout<< nimbuChai.getTeaName() << " is having less servings.";

    }
    
    return 0;
}