#include <iostream>
#include "HumanPlayer.h"
#include <limits>

HumanPlayer::HumanPlayer(const string& name, char symbol) : Player(name, symbol) {}

int HumanPlayer::chooseColumn() {
    int k;

    while (true) {
        cout << "Wybierz kolumne (0-6): ";
        cin >> k;

        if (cin.fail()) {
            cin.clear(); // usuwa failbit
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // czyœci wejœcie
            cout << "To nie jest liczba." << endl;
            continue;
        }

        if (k >= 0 && k <= 6) {
            return k;
        }

        cout << "Niepoprawny wybor. Kolumna musi byæ w zakresie od 0 do 6." << endl;
    }
} // wybranie kolumny przez gracza