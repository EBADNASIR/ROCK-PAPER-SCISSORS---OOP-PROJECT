#include "RockPaperScissors.h"
#include <iostream>
#include <string>
#include <limits>

int main() {
    std::string playerName;

    std::cout << "====================================\n";
    std::cout << "       ROCK PAPER SCISSORS GAME     \n";
    std::cout << "====================================\n";
    std::cout << "Enter your name: ";
    std::getline(std::cin, playerName);

    if (playerName.empty()) {
        playerName = "Player";
    }

    HumanPlayer human(playerName);
    ComputerPlayer computer("Computer");
    Game game;
    Scoreboard scoreboard;

    int rounds;
    std::cout << "How many rounds do you want to play? ";
    while (!(std::cin >> rounds) || rounds <= 0) {
        std::cout << "Please enter a positive number of rounds: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    for (int round = 1; round <= rounds; ++round) {
        std::cout << "\n---------- ROUND " << round << " ----------\n";

        // Runtime polymorphism: base-class pointers call overridden functions.
        Participant* player = &human;
        Participant* cpu = &computer;

        Move playerMove = player->chooseMove();
        Move computerMove = cpu->chooseMove();

        std::cout << "\nYou chose: " << game.moveToString(playerMove) << '\n';
        std::cout << "Computer chose: " << game.moveToString(computerMove) << '\n';

        int result = game.decideWinner(playerMove, computerMove);
        std::string resultText;

        if (result == 1) {
            resultText = "Player wins";
            std::cout << "You win this round!\n";
        } else if (result == 2) {
            resultText = "Computer wins";
            std::cout << "Computer wins this round!\n";
        } else {
            resultText = "Draw";
            std::cout << "This round is a draw!\n";
        }

        scoreboard.update(result);
        scoreboard.saveRound(playerName, playerMove, computerMove, resultText);
        scoreboard.display(playerName);
    }

    std::cout << "\n========== FINAL RESULT ==========\n";
    scoreboard.display(playerName);
    std::cout << "Match history saved in match_history.txt\n";
    std::cout << "Thank you for playing!\n";

    return 0;
}
