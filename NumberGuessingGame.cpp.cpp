#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0)); // seed random generator

    int secret, guess, attempts, maxAttempts, score;
    char choice;
    int level;

    do {
        cout << "\n=====================================\n";
        cout << "         NUMBER GUESSING GAME        \n";
        cout << "=====================================\n";
        cout << "Choose Difficulty Level:\n";
        cout << "1. Easy   (Number 1-50,   10 attempts)\n";
        cout << "2. Medium (Number 1-100,  7 attempts)\n";
        cout << "3. Hard   (Number 1-200,  5 attempts)\n";
        cout << "Enter your choice (1/2/3): ";
        cin >> level;

        if (level == 1) {
            secret = rand() % 50 + 1;
            maxAttempts = 10;
        }
        else if (level == 2) {
            secret = rand() % 100 + 1;
            maxAttempts = 7;
        }
        else {
            secret = rand() % 200 + 1;
            maxAttempts = 5;
        }

        attempts = 0;
        score = (level == 1 ? 50 : (level == 2 ? 100 : 200)); // base score by level

        cout << "\nI have chosen a number. Try to guess it!\n";

        while (attempts < maxAttempts) {
            cout << "\nEnter your guess: ";
            cin >> guess;
            attempts++;

            if (guess > secret) {
                cout << "Too high! Try again.\n";
            }
            else if (guess < secret) {
                cout << "Too low! Try again.\n";
            }
            else {
                cout << "\n?? Congratulations! You guessed it in " << attempts << " attempts.\n";
                score -= attempts * 3; // reduce score based on attempts
                cout << "Your Score: " << score << endl;
                break;
            }
        }

        if (attempts == maxAttempts && guess != secret) {
            cout << "\n?? Oh no! You ran out of attempts.\n";
            cout << "The correct number was: " << secret << endl;
            cout << "Better luck next time.\n";
        }

        cout << "\nDo you want to play again? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\n=====================================\n";
    cout << "     Thank You for Playing! ??        \n";
    cout << "=====================================\n";

    return 0;
}


