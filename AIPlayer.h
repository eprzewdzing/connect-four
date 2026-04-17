#pragma once
#include "Player.h"
#include <cstdlib>
using namespace std;

class AIPlayer : public Player {
public:
	AIPlayer(const string& name, char symbol);
	virtual int chooseColumn();
};