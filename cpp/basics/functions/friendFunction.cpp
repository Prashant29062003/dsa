#include <iostream>
using namespace std;

class Chai{
    private:
        string teaName;
        int servings;

    public: 
        // other syntax for constructor
        Chai(string name, int serve): teaName(name), servings(serve){}
        
        // other syntax for function
        void display() const {
            cout<< "teaName: " << teaName << endl;
        }
};
int main()
{
    Chai tulsiChai("tulsi-chai", 4);
    Chai nimbuChai("nimbu-chai", 4);

    tulsiChai.display();
    nimbuChai.display();
    return 0;
}