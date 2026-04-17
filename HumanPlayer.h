#pragma once
#include "Player.h"
using namespace std;

class HumanPlayer: public Player {
public:
	HumanPlayer(const string& name, char symbol);
	virtual int chooseColumn();
};