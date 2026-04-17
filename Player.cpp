#include <iostream>
#include "Player.h"

using namespace std;

Player::Player(const string& name, char symbol) : name(name), symbol(symbol) {}

string Player::getName() const {
    return name;
} // getter dla nazwy gracza

char Player::getSymbol() const {
    return symbol;
} // getter dla symbolu gracza