#include <iostream>
#include <random> // for modern c++ random
#include <cctype> // for tolower
#include <format>
#include <limits>


// using namespace std;

class RockPaperScissor
{
private:
    // Shared static scores across the class (C++17+ inline static)
    inline static int playerScore = 0;
    inline static int computerScore = 0;
    inline static int ties = 0;

    // compile-time constnat restricting total rounds
    inline static int MAX_TRIES = 5;
    inline static int lowerRange = 2;
    inline static int upperRange = 20;

    void userMaxTriesChoice()
    {
        std::cout << "=== Welcome to : Rock-Paper-Scissors === \n";
        // std::cout << "choose how much you want to play? ( type: any number from " << lowerRange << " upto " << upperRange << " )\n";
        std::cout << std::format("choose how much you want to play? ( type: any number from {} upto {} )\n", lowerRange, upperRange);

        do
        {
            std::cout << "Enter your choice: ";
            if (std::cin >> MAX_TRIES)
            {
                if (MAX_TRIES >= lowerRange && MAX_TRIES <= upperRange)
                {
                    break; // valid input, exit loop
                }
                std::cout << "Value out of range. try again.\n";
            }
            else
            {
                std::cin.clear();             // clear errors flag
                std::cin.ignore(10000, '\n'); // Discard invalid input
                std::cout << "Invalid input try again.\n";
            }
        } while (true);

        std::cout << "Accepted: " << MAX_TRIES << std::endl;
    }

    char getUserchoice() const
    {
        char choice;
        do
        {
            std::cout << "Enter 'r' (Rock), 'p' (Paper) or 's' (Scissor): ";
            std::cin >> choice;
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            choice = static_cast<char>(tolower(static_cast<unsigned char>(choice)));
        } while (choice != 'r' && choice != 'p' && choice != 's');
        return choice;
    }

    char getComputerChoice() const
    {
        static std::random_device rd;
        static std::mt19937 gen(rd());
        std::uniform_int_distribution<int> dist(1, 3);

        switch (dist(gen))
        {
        case 1:
            return 'r';
        case 2:
            return 'p';
        case 3:
            return 's';
        default:
            return 'r';
        }
    }

    void showChoice(char choice) const
    {
        switch (choice)
        {
        case 'r':
            std::cout << "Rock";
            break;
        case 'p':
            std::cout << "Paper";
            break;
        case 's':
            std::cout << "Scissors";
            break;
        }
    }

    void evaluteRound(char player, char computer)
    {
        if (player == computer)
        {
            std::cout << "Result: Tie\n";
            ++ties;
        }
        else if ((player == 'r' && computer == 's') ||
                 (player == 'p' && computer == 'r') ||
                 (player == 's' && computer == 'p'))
        {
            std::cout << "Result: You win this round!\n";
            ++playerScore;
        }
        else
        {
            std::cout << "Result: computer wins this round! \n";
            ++computerScore;
        }
    }

public:
    // Resets static counters if starting a brand-new tournament
    static void resetGame()
    {
        playerScore = 0;
        computerScore = 0;
        ties = 0;
    }

    void playGame()
    {
        resetGame();
        userMaxTriesChoice();
        std::cout << "=== Rock-Paper-Scissors (" << MAX_TRIES << " Rounds) ===\n";

        for (int round = 1; round <= MAX_TRIES; ++round)
        {
            std::cout << std::format("\n--- Round {} of {} ---\n", round, MAX_TRIES);
            char player = getUserchoice();
            char computer = getComputerChoice();

            std::cout << "Your choice: ";
            showChoice(player);
            std::cout << "\tcomputer choice: ";
            showChoice(computer);
            std::cout << '\n';

            evaluteRound(player, computer);
            std::cout << "Current Score -> You: " << playerScore
                      << " | Computer: " << computerScore
                      << " | Ties: " << ties << "\n";
        }
        declareFinalWinner();
    }

    static void declareFinalWinner()
    {
        std::cout << "\n==============================\n"
                  << "FINAL RESULTS AFTER " << MAX_TRIES << " TRIES\n"
                  << "==============================\n"
                  << "Your Score:     " << playerScore << "\n"
                  << "Computer Score: " << computerScore << "\n"
                  << "Ties:           " << ties << "\n"
                  << "------------------------------\n";
        if(computerScore > playerScore){
            std::cout << "OVERALL WINNER: Computer!\n";
        }else if(computerScore < playerScore){
            std::cout << "OVERALL WINNER: You!\n";
        }else {
            std::cout<< "OVERALL RESULT: Match Tied!\n";
        }
    }
};

int main(){
    RockPaperScissor game;
    game.playGame();

    return 0;
}
