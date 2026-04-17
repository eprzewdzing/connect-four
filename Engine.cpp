#include <iostream>
#include "Engine.h"

using namespace std;

Engine::Engine(Player* p1, Player* p2) : player1(p1), player2(p2), currentPlayer(0), gameOver(false){}

Engine::~Engine() {
    delete player1;
    delete player2;
}

void Engine::start() {
    while (true) {
        board.print();
        gameOver = false;
        while (!gameOver) {
            play();
        } // dopoki gra nie zakonczy sie remisem lub wygrana jednego z graczy, caly czas dziala petla powtarzajaca ruch gracza
        char wybor;
        cout << "Czy chcesz zagrac ponownie? (t/n): ";
        cin >> wybor;
        if (wybor == 't' || wybor == 'T') {
            reset();
        }
        else {
            cout << "Do zobaczenia!" << endl;
            break;
        } // jesli gameOver = TRUE, to gra pyta uzytkownika, czy chce zagrac jeszcze raz
    }
}

void Engine::play() {
    Player* current = (currentPlayer == 0) ? player1 : player2;
    cout << current->getName() << ", twoj ruch!" << endl;
    int k = current->chooseColumn();  // wywolanie funkcji, w ktorej gracz wybiera kolumne
    int w = board.placeToken(k, current->getSymbol()); // zwraca numer wiersza lub -1, jesli kolumna jest pelna
    if (w == -1) {
        cout << "Kolumna jest pelna. Wybierz inna kolumne." << endl;
        return;
    }
    board.print();
    if(board.checkWin(w, k, current->getSymbol())) {
        cout << current->getName() << " wygral!" << endl ;
        gameOver = true;
    }
    else if (board.isFull()) {
        cout << "Remis!" << endl;
        gameOver = true;
    }
    else {
        currentPlayer = (currentPlayer == 0) ? 1 : 0;
    }

}

void Engine::reset() {
    board = Board(); // tworzy czysta tablice
    currentPlayer = 0;
}