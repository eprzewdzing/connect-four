#include "Game.h"

Game::Game() : engine(nullptr) {}

Game::~Game() {
    delete engine;
}

void Game::chooseGameMode(Player*& p1, Player*& p2) {
    int wybor;
    cout << "Wybierz tryb gry:" << endl;
    cout << "1. Gracz vs Gracz" << endl;
    cout << "2. Gracz vs Komputer" << endl;
    do {
        cout << "Twoj wybor: ";
        cin >> wybor;
        if (wybor != 1 && wybor != 2) {
            cout << "Niepoprawna cyfra. Wybierz 1 lub 2." << endl;
        }
    } while (wybor != 1 && wybor != 2);
    string playerName;
    cout << "Wprowadz nazwe gracza 1: ";
    cin >> playerName;
    p1 = new HumanPlayer(playerName, 'X');
    if (wybor == 1) {
        cout << "Wprowadz nazwe gracza 2: ";
        cin >> playerName;
        p2 = new HumanPlayer(playerName, 'O');
    }
    else {
        p2 = new AIPlayer("Komputer", 'O');
    }
}

void Game::Start() {
    cout << "***** Witaj w grze Connect Four! ****" << endl;
    Player* p1, * p2;
    chooseGameMode(p1, p2);
    engine = new Engine(p1, p2);
    engine->start();
}
