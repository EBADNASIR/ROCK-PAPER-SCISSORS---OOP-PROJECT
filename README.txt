ROCK PAPER SCISSORS - OOP PROJECT
=================================

PROJECT FILES
-------------
RockPaperScissors.h     Shared class declarations
EbadNasir.cpp           Member 1: Human player input and validation
AhadIslam.cpp           Member 2: Computer random choice and winner rules
ShahreyarKhan.cpp       Member 3: Scoreboard and file handling
main.cpp                Connects all parts and runs the game

HOW TO COMPILE (VS CODE TERMINAL / MIN GW / g++)
-------------------------------------------------
Open the folder in VS Code and run:

g++ main.cpp EbadNasir.cpp AhadIslam.cpp ShahreyarKhan.cpp -o game

Then run:
Windows: .\\game.exe
Linux/macOS: ./game

DEV-C++
-------
Create a C++ project, add all four .cpp files and the header file,
then compile and run the project. Do not compile each .cpp separately.

OOP CONCEPTS USED
-----------------
1. Class and Object:
   HumanPlayer, ComputerPlayer, Game and Scoreboard are classes.
   Objects are created in main().

2. Encapsulation:
   Scoreboard scores are private. They are changed through update()
   and displayed through display().

3. Constructor:
   Constructors initialize participant names and scoreboard values.

4. Inheritance:
   HumanPlayer and ComputerPlayer inherit from Participant.

5. Abstraction:
   Participant is an abstract class because chooseMove() is pure virtual.

6. Function Overriding:
   Both child classes override chooseMove() with their own behaviour.

7. Runtime Polymorphism:
   Participant pointers call the correct overridden chooseMove() at runtime.

8. File Handling:
   ofstream appends each round's result to match_history.txt.

MEMBER RESPONSIBILITIES
-----------------------
Ebad Nasir: player name/move input, validation and interaction.
Ahad Islam: computer random move, game rules and winner calculation.
Shahreyar Khan: score tracking, scoreboard display and match history.

VIVA TIP
--------
Explain the program in this order:
main() -> HumanPlayer input -> ComputerPlayer random move ->
Game winner calculation -> Scoreboard update -> file save.

Note: match_history.txt is created automatically in the program's
current working directory after the first round.
