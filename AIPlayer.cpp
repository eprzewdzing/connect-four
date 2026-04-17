#include <iostream>
#include "AIPlayer.h"

AIPlayer::AIPlayer(const string& name, char symbol) : Player(name, symbol) {}

int AIPlayer::chooseColumn() {
    return rand() % 7;
} // losowo "wybierana" kolumna przez komputer