#include <iostream>
#include "Board.h"

using namespace std;

Board::Board() {
    for (int w = 0; w < 6; ++w) {
        for (int k = 0; k < 7; ++k) {
            grid[w][k] = '.';
        }
    }
}

void Board::print() {
    system("cls"); // czyszczenie ekranu (dziala tylko na windowsie)
    cout << endl;
    for (int w = 0; w < 6; ++w) {
        for (int k = 0; k < 7; ++k) {
            cout << grid[w][k] << " ";
        }
        cout << endl;
    }
    cout << "0 1 2 3 4 5 6" << endl;
}  // wyswietlenie aktualnej tablicy

int Board::placeToken(int k, char symbol) {
    if (k < 0 || k > 6) return -1;
    for (int w = 5; w >= 0; --w) {
        if (grid[w][k] == '.') {
            grid[w][k] = symbol;
            return w;
        }
    }
    return -1;
} // sprawdzenie miejsca w danej kolumnie i wstawienie symbolu w pierwsze wolne miejsce

bool Board::checkDirection(int wier, int kol, int dWier, int dKol, char symbol) {
    int count = 1;
    int w = wier + dWier, k = kol + dKol;
    while (w >= 0 && w < 6 && k >= 0 && k < 7 && grid[w][k] == symbol) {
        ++count;
        w += dWier;
        k += dKol;
    } // przejscie w danym kierunku i inkrementacja count, jeœli znajduje sie tam wybrany symbol
    w = wier - dWier, k = kol - dKol;
    while (w >= 0 && w < 6 && k >= 0 && k < 7 && grid[w][k] == symbol) {
        ++count;
        w -= dWier;
        k -= dKol;
    } // przejscie w odwrotnym kierunku i taka sama inkrementacja count
    return count >= 4; // zwraca TRUE, jesli znaleziono 4 tokeny lub wiêcej o tym symbolu
} 

bool Board::checkWin(int w, int k, char symbol) {
    return checkDirection(w, k, 1, 0, symbol) ||  checkDirection(w, k, 0, 1, symbol) ||  checkDirection(w, k, 1, 1, symbol) ||  checkDirection(w, k, 1, -1, symbol);  
} // sprawdza, czy ostatni ruch spowodowal wygrana

bool Board::isFull() {
    for (int k = 0; k < 7; ++k) {
        if (grid[0][k] == '.') return false;
    }
    return true;
} // sprawdza, czy tablica jest zapelniona