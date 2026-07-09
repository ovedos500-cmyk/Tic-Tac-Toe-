# Tic-Tac-Toe Game (C++) 🎮

## Description
A simple, console-based Tic-Tac-Toe game developed in C++. This project serves as a practical application of foundational programming concepts, built to solidify my understanding of problem-solving, logic building, and memory management before moving forward to Object-Oriented Programming (OOP).

## Features
* **Two-Player Mode:** Players take turns (X and O) on a classic 3x3 grid.
* **Dynamic Console Updating:** Utilizes `system("cls")` from `<windows.h>` for a smooth, flicker-free board update experience without cluttering the terminal.
* **Input Validation:** Prevents players from overwriting an already occupied space and handles invalid moves smoothly.
* **Algorithmic Win Checking:** Dynamically scans rows, columns, and diagonals using nested loops to declare a winner or a draw.

## Learning Journey Note 🚀
This project was initially guided by a video tutorial. However, rather than simply copying the code, it was built and analyzed line-by-line. I focused deeply on understanding the core logic behind the mechanics, specifically:
* How N-Dimensional Arrays (2D arrays) are structured and accessed.
* The difference between storing mathematical integers and `char` symbols (ASCII mapping) in variables.
* Applying the "Separation of Concerns" principle by dividing the game into distinct, single-responsibility functions (`Draw`, `Replacement`, and `Checkwinner`).

---
*Developed by Ahmed Samy*
