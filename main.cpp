
#include <iostream>
#include <ctime>
#include <string>
#include <cstdlib>

using namespace std;

int main() {

    srand(time(0));

    string secret;
    int secret_number = 0;

    bool different = false;

    while (!different) {

        secret = "";

        for (int i = 0; i < 4; i++) {
            int digit = rand() % 10;
            secret += char(digit + '0');
        }

        different = true;

        for (int i = 0; i < 4; i++) {
            for (int j = i + 1; j < 4; j++) {
                if (secret[i] == secret[j]) {
                    different = false;
                }
            }
        }
    }

    // Convert string into int
    for (int i = 0; i < 4; i++) {
        secret_number = secret_number * 10 + (secret[i] - '0');
    }

    cout << "I have chosen a number with four different digits. Guess it!" << endl;

    int attempts = 0;
    string guess;

    while (true) {

        cout << "Enter your guess: ";
        cin >> guess;

        if (guess.length() != 4) {
            cout << "Enter exactly four digits!" << endl;
            continue;
        }

        bool valid = true;

        for (int i = 0; i < 4; i++) {
            if (guess[i] < '0' || guess[i] > '9') {
                valid = false;
            }
        }

        if (!valid) {
            cout << "Oops! Only digits are allowed!" << endl;
            continue;
        }

        for (int i = 0; i < 4; i++) {
            for (int j = i + 1; j < 4; j++) {
                if (guess[i] == guess[j]) {
                    valid = false;
                }
            }
        }

        if (!valid) {
            cout << "Digits must not repeat!" << endl;
            continue;
        }

        attempts++;

        int bulls = 0;
        int cows = 0;

        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {

                if (guess[i] == secret[j]) {

                    if (i == j) {
                        bulls++;
                    }
                    else {
                        cows++;
                    }
                }
            }
        }

        cout << "Bulls: " << bulls << ", Cows: " << cows << endl;

        if (bulls == 4) {
            cout << "Congratulations! You guessed the number!" << endl;
            cout << "Attempts: " << attempts << endl;
            break;
        }
    }

    return 0;
}
