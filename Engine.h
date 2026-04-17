#pragma once
#include "Player.h"
#include "Board.h"

class Engine {
private:
	Board board;
	Player* player1;
	Player* player2;
	int currentPlayer;
	bool gameOver;
public:
	Engine(Player* p1, Player* p2);
	~Engine();
	void start();
	void play();
	void reset();
};