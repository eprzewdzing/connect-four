#pragma once

class Board {
private:
	char grid[6][7];
	bool checkDirection(int wier, int kol, int dWier, int dKol, char symbol);
public:
	Board();
	void print();
	int placeToken(int k, char symbol);
	bool checkWin(int w, int k, char symbol);
	bool isFull();
};