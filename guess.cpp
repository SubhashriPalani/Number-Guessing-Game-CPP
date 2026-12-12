
#include <iostream>
#include <limits>
#include <random>
#include <string>
using namespace std;

int main(int argc, char* argv[]) {

    mt19937 gen(random_device{}());
    uniform_int_distribution<int> dist(1, 100);

    int testSecret = 0;

    if (argc > 1) {
        try {
            testSecret = stoi(argv[1]);
        }
        catch (...) {
            testSecret = 0;
        }

        if (testSecret < 1 || testSecret > 100) {
            cout << "Test mode needs a number from 1 to 100.\n";
            return 1;
        }
    }

    int bestScore = 0;
    char again = 'y';

    while (again == 'y' || again == 'Y') {

        int secret = testSecret ? testSecret : dist(gen);
        int guess, attempts = 0;

        cout << "\nGuess a number between 1 and 100!\n";

        while (true) {

            cout << "Enter your guess: ";

            if (!(cin >> guess)) {
                if (cin.eof()) return 0;

                cout << "Please enter a number.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            if (guess < 1 || guess > 100) {
                cout << "Out of range! Enter 1 to 100.\n";
                continue;
            }

            attempts++;

            if (guess > secret) {
                cout << "Too High!\n";
            }
            else if (guess < secret) {
                cout << "Too Low!\n";
            }
            else {
                cout << "Correct! You won!\n";
                break;
            }
        }

        cout << "Attempts: " << attempts << endl;

        if (bestScore == 0 || attempts < bestScore) {
            bestScore = attempts;
        }

        cout << "Play again? (y/n): ";
        if (!(cin >> again)) break;
    }

    if (bestScore > 0) {
        cout << "Best score this session: "
             << bestScore << " attempts\n";
    }

    return 0;
}

