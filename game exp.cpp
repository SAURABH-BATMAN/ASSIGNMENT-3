#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>

#define WIDTH 16
#define HEIGHT 12

void clearScreen() {
    system("cls");   // simple clear; works in CMD and most IDEs
}

void showInstructions() {
    clearScreen();
    printf("======= INSTRUCTIONS =======\n\n");
    printf("Move your basket (U) left or right.\n");
    printf("Catch falling stars (*) to gain points.\n");
    printf("Miss a star -> lose 1 life.\n");
    printf("You have 3 lives.\n");
    printf("Stars fall slower.\n");
    printf("Player moves faster (2 steps).\n\n");
    printf("Press any key to return...");
    getch();
}

int mainMenu() {
    char ch;
    while (1) {
        clearScreen();
        printf("======= FALLING STARS =======\n\n");
        printf("1. Start Game\n");
        printf("2. Instructions\n");
        printf("3. Exit\n\n");
        printf("Select (1-3): ");

        ch = getch();
        if (ch == '1') return 1;
        if (ch == '2') return 2;
        if (ch == '3') return 3;
    }
}

int chooseDifficulty() {
    char ch;
    while (1) {
        clearScreen();
        printf("======= SELECT DIFFICULTY =======\n\n");
        printf("1. Easy   (very slow star)\n");
        printf("2. Normal\n");
        printf("3. Hard   (fast star)\n\n");

        ch = getch();
        if (ch == '1') return 200;
        if (ch == '2') return 130;
        if (ch == '3') return 80;
    }
}

int main() {
    int option, speed;
    int basket, starX, starY;
    int score, lives;
    int r, c;  // loops

    srand((unsigned)time(NULL));

    while (1) {

        option = mainMenu();

        if (option == 2) {
            showInstructions();
            continue;
        }
        if (option == 3) {
            return 0;
        }

        speed = chooseDifficulty();

        basket = WIDTH / 2;
        starX = rand() % WIDTH;
        starY = 0;

        score = 0;
        lives = 3;

        while (1) {

            // FAST PLAYER MOVEMENT (2 steps)
            if (_kbhit()) {
                char ch = getch();
                if (ch == 0 || ch == -32) {
                    ch = getch();

                    if (ch == 75 && basket > 1)
                        basket -= 2;
                    else if (ch == 77 && basket < WIDTH - 2)
                        basket += 2;
                }
            }

            // Star reaches bottom
            if (starY >= HEIGHT - 1) {

                // small catch window
                if (starX == basket || starX == basket - 1 || starX == basket + 1) {
                    score++;
                } else {
                    lives--;
                    if (lives <= 0) {
                        clearScreen();
                        printf("======= GAME OVER =======\n\n");
                        printf("Final Score: %d\n", score);
                        printf("\nPress any key...");
                        getch();
                        break;
                    }
                }

                starY = 0;
                starX = rand() % WIDTH;
            }

            // DRAW FRAME
            clearScreen();
            printf("Score: %d   Lives: %d\n\n", score, lives);

            for (r = 0; r < HEIGHT; r++) {
                for (c = 0; c < WIDTH; c++) {
                    if (r == starY && c == starX)
                        printf("*");
                    else
                        printf(" ");
                }
                printf("\n");
            }

            // Basket row
            for (c = 0; c < WIDTH; c++) {
                if (c == basket)
                    printf("U");
                else
                    printf(" ");
            }
            printf("\n");

            // Ground row
            for (c = 0; c < WIDTH; c++) {
                printf("-");
            }
            printf("\n");

            starY++;
            Sleep(speed);
        }
    }

    return 0;
}

