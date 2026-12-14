#include "RockPaperScissors.h"
#include <iostream>
#include <fstream>

Scoreboard::Scoreboard()
    : playerScore(0), computerScore(0), draws(0) {}

void Scoreboard::update(int result) {
    if (result == 1) {
        ++playerScore;
    } else if (result == 2) {
        ++computerScore;
    } else {
        ++draws;
    }
}

void Scoreboard::display(const std::string& playerName) const {
    std::cout << "\n========== SCOREBOARD ==========\n";
    std::cout << playerName << ": " << playerScore << '\n';
    std::cout << "Computer: " << computerScore << '\n';
    std::cout << "Draws: " << draws << '\n';
    std::cout << "================================\n";
}

void Scoreboard::saveRound(const std::string& playerName,
                           Move playerMove, Move computerMove,
                           const std::string& resultText) {
    std::ofstream file("match_history.txt", std::ios::app);

    if (!file) {
        std::cout << "Could not open match_history.txt for saving.\n";
        return;
    }

    Game game;
    file << "Player: " << playerName
         << " | Player Move: " << game.moveToString(playerMove)
         << " | Computer Move: " << game.moveToString(computerMove)
         << " | Result: " << resultText << '\n';
    file.close();
}
