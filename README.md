# 🪨 📄 ✂️ Stone, Paper, Scissors Game

A classic "Stone, Paper, Scissors" CLI game built with C++. This project demonstrates fundamental programming concepts and logic implementation.

## 📝 About the Project
This game was developed to practice structured programming. It features a player vs. computer mode where the winner of each round is determined based on the classic rules.

### Key Concepts Used:
- Structs & Enums: For organized data management and game states.
- Procedural Logic: Using functions to modularize the code.
- Input Validation: Ensuring the user enters valid choices (1-3) and round counts (1-10).
- Randomization: Utilizing cstdlib for unpredictable computer moves.

## 🚀 Features
- Customizable Rounds: Choose between 1 to 10 rounds per game.
- Dynamic Visuals: Screen colors change based on the result:
  - 🟢 Green: Player Wins.
  - 🔴 Red: Computer Wins (with a beep sound!).
  - 🟡 Yellow: Draw.
- Detailed Summary: A comprehensive final report showing total wins, losses, and draws.
- Replayability: Option to play again without restarting the application.

## 🛠️ How to Run
1. Make sure you have a C++ compiler installed (like GCC).
2. Download the stone_paper_scissors.cpp file.
3. Compile the file using your IDE or Terminal:
   `bash
   g++ stone_paper_scissors.cpp -o StonePaperScissors