#ifndef ROCK_PAPER_SCISSORS_H
#define ROCK_PAPER_SCISSORS_H

#include <string>

enum class Move {
    Rock = 1,
    Paper = 2,
    Scissors = 3
};

// Abstract base class: every participant must provide a move.
class Participant {
protected:
    std::string name;

public:
    Participant(const std::string& participantName);
    virtual Move chooseMove() = 0;   // Pure virtual function
    virtual ~Participant() = default;
    std::string getName() const;
};

// Member 1: human player's input and game interface.
class HumanPlayer : public Participant {
public:
    HumanPlayer(const std::string& playerName);
    Move chooseMove() override;
};

// Member 2: computer's random move and winner calculation.
class ComputerPlayer : public Participant {
public:
    ComputerPlayer(const std::string& computerName);
    Move chooseMove() override;
};

class Game {
public:
    // Returns 0 for draw, 1 if human wins, and 2 if computer wins.
    int decideWinner(Move humanMove, Move computerMove) const;
    std::string moveToString(Move move) const;
};

// Member 3: score tracking and match-history file handling.
class Scoreboard {
private:
    int playerScore;
    int computerScore;
    int draws;

public:
    Scoreboard();
    void update(int result);
    void display(const std::string& playerName) const;
    void saveRound(const std::string& playerName,
                   Move playerMove, Move computerMove,
                   const std::string& resultText);
};

#endif
