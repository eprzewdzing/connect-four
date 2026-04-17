#pragma once
#include <string>

using namespace std;

class Player {
protected:
	string name;
	char symbol;
public:
	Player(const string& name, char symbol);
	virtual ~Player() = default;
	virtual int chooseColumn() = 0;
	string getName() const;
	char getSymbol() const;

};