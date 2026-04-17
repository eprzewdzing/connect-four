#pragma once
#include <iostream>
#include "HumanPlayer.h"
#include "AIPlayer.h"
#include "Engine.h"

using namespace std;

class Game {
public:
    Game();  
    ~Game(); 
    void Start();

private:
    Engine* engine;
    void chooseGameMode(Player*& p1, Player*& p2);
};