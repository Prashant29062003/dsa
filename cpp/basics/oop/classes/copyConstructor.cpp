#include <iostream>
#include <vector>
using namespace std;

class Games{
    public:
        string* teamName;
        int winnings;
        vector<string> names;

        // parameter constuctor
        Games(string tname, int wins, vector<string> n){
            teamName = new string(tname);
            winnings = wins;
            names = n;
        }

        // we are doing "deep copy" as grabage collector removes the reference of the object we created
        Games(Games& other){
            teamName = new string(*other.teamName);
            winnings = other.winnings;
            names = other.names;
            cout<< "copy constructor\n";
        }

        // destructor
        ~Games(){
            delete teamName;
            cout<< "Destructor called.\n";
        }

        void displayDetails(){
            cout<< "details of games are: \n";
            cout<< "team name: " << *teamName << '\n';
            cout<< "team winnings: " << winnings << '\n';
            cout<< "team member's name: ";
            for(string name : names){
                cout<< name << ", ";
            }
            cout<< endl;
            cout<< "------------";
            cout<< endl;
        }
};

int main()
{
    

    // parameter constructor
    Games paraGame("Ludo", 4, {"adi, golu, beauty","mummy"});
    cout<< "og game";
    paraGame.displayDetails();

    *paraGame.teamName = "snake ladder";

    // copy constructor i.e. copy the constructor of different object
    Games copyGame = paraGame;
    cout<< "copied game";
    copyGame.displayDetails();

    return 0;
}