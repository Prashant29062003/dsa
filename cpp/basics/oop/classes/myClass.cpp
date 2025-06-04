#include <iostream>
#include <vector>
using namespace std;

class Games{
    public:
        // data members(attributes) ---> aka variables
        string gameName;
        string teamName;  // name of the team
        int winnings;   // number of winnings
        vector<string> names;   // list of player's name

        // member function
        void displayDetails(){
            cout<< "Game Name: " << gameName << endl;
            cout<< "Team Name: " << teamName << endl;
            cout<< "Number of winnings: "<< winnings << endl;
            cout << "names: ";
            for(string name: names){
                cout<< name << ' ';
            }
            cout << endl;
            cout<< "--------------";
            cout << endl;
        }
    private:
        string revenue;
};

int main()
{
    Games football;

    football.gameName = "Football";
    football.teamName = "prashant's";
    football.winnings = 10;
    football.names = {"jd","sd"};

    football.displayDetails();

    Games KhoKho;

    KhoKho.gameName = "KhoKho";
    KhoKho.teamName = "royal's";
    KhoKho.winnings = 12;
    KhoKho.names = {"jaipur", "london","patna"};

    KhoKho.displayDetails();
    return 0;
}