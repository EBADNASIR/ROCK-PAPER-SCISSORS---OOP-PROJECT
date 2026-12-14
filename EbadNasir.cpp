#include "RockPaperScissors.h"
#include <iostream>
#include <limits>

Participant::Participant(const std::string& participantName)
    : name(participantName) {}

std::string Participant::getName() const {
    return name;
}

HumanPlayer::HumanPlayer(const std::string& playerName)
    : Participant(playerName) {}

Move HumanPlayer::chooseMove() {
    int choice;

    while (true) {
        std::cout << "\nChoose your move:\n";
        std::cout << "1. Rock\n2. Paper\n3. Scissors\n";
        std::cout << "Enter choice (1-3): ";

        if (std::cin >> choice && choice >= 1 && choice <= 3) {
            return static_cast<Move>(choice);
        }

        std::cout << "Invalid input. Please enter 1, 2, or 3.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}
