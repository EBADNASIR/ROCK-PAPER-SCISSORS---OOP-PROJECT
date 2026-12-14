#include "RockPaperScissors.h"
#include <cstdlib>
#include <ctime>

ComputerPlayer::ComputerPlayer(const std::string& computerName)
    : Participant(computerName) {
    static bool seeded = false;
    if (!seeded) {
        std::srand(static_cast<unsigned int>(std::time(nullptr)));
        seeded = true;
    }
}

Move ComputerPlayer::chooseMove() {
    int randomChoice = (std::rand() % 3) + 1;
    return static_cast<Move>(randomChoice);
}

int Game::decideWinner(Move humanMove, Move computerMove) const {
    if (humanMove == computerMove) {
        return 0; // Draw
    }

    if ((humanMove == Move::Rock && computerMove == Move::Scissors) ||
        (humanMove == Move::Paper && computerMove == Move::Rock) ||
        (humanMove == Move::Scissors && computerMove == Move::Paper)) {
        return 1; // Human wins
    }

    return 2; // Computer wins
}

std::string Game::moveToString(Move move) const {
    switch (move) {
        case Move::Rock:     return "Rock";
        case Move::Paper:    return "Paper";
        case Move::Scissors: return "Scissors";
        default:             return "Unknown";
    }
}
