#include <iostream>
#include <vector>
using namespace std;

class Games{
    public:
        string teamName;
        int winnings;
        vector<string> names;

        // // default constuctor
        // Games(){
            //     cout<< "Constructor is called." << endl;
            // }
            
        // default constuctor
        Games(){
            teamName = "Unkonwn team";
            winnings = 0;
            names = {"Prashant", "Akanksha","Ankit"};
            cout<< "Default Constructor is called." << endl;
        }

        // parameter constuctor
        Games(string tname, int wins, vector<string> n){
            teamName = tname;
            winnings = wins;
            names = n;

        }

        void displayDetails(){
            cout<< "details of games are: \n";
            cout<< "team name: " << teamName << '\n';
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
    // default constructor
    Games defaultGame;
    defaultGame.displayDetails();

    // parameter constructor
    Games paraGame("Ludo", 4, {"adi, golu, beauty","mummy"});
    paraGame.displayDetails();

    return 0;
}