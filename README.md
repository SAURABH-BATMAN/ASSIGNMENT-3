🎮 Project Title: Falling Stars Catcher (C Language Game)
👤 Student Name: SAURABH
📚 Course: B.Tech 1st year CSE 
📝 Assignment: Mini Project / Game Development in C
📌 Introduction

This is a simple console-based game made in C language called Falling Stars Catcher.
The main idea of the game is to control a basket at the bottom of the screen and catch the falling stars.
If the player catches a star, the score increases.
If the player misses a star, one life is deducted.
The game ends when all lives are finished.

It runs in Windows CMD, uses basic C concepts, and does not require graphics libraries.

🎯 Objective of the Game

Move the basket left and right.

Catch the falling stars (*).

Try to score as many points as possible.

Don't let the stars touch the ground without catching them.

🧰 Features Implemented

Start Menu

Start Game

Instructions

Exit

Difficulty Levels

Easy (slow falling speed)

Normal

Hard (fast falling speed)

Score System

Every star caught increases the score by 1.

Life System

The player has 3 lives.

Life decreases on every missed star.

Faster Player Movement

Basket moves in 2 steps for quicker control.

Clean Console Display

Uses system("cls") for clear screen redraw.

🎮 Controls
Key		Action
Left Arrow	Move basket left
Right Arrow	Move basket right
1 / 2 / 3	Menu & Difficulty options
Any key	Return to menus
🛠️ How the Game Works

A star (*) falls from a random column at the top.

The player controls a basket (U) at the bottom.

If the star reaches the bottom row:

If the basket is aligned, the star is caught → score +1

Else → life -1

After 3 missed stars (lives = 0), the game ends.

Player can restart by returning to the main menu.

💡 C Concepts Used

Loops (for drawing the screen)

Conditions (if-else)

Functions

Random number generation (rand())

Character input without enter (getch() & _kbhit())

Switch-like menu logic

Sleep delay (Sleep(speed))

📷 Simple Output Preview
Score: 4   Lives: 2

    *
                
                
                
                
       U
----------------

📦 How to Run the Game

Save the code as:
falling_stars.c

Compile using any Windows C compiler:

gcc falling_stars.c -o stars.exe


Run in CMD (important for arrow keys):

stars.exe

🏁 Conclusion

This project helped me understand:

How to build simple console games in C

Real-time keyboard handling

Clearing and updating console screens

Using loops for animations

Implementing game logic (score, lives, difficulty)

It is a fun and easy game developed using basic C programming which is suitable for a first-year student project.
