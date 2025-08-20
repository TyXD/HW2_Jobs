#pragma once
#include <string>
#include "Player.h"


using namespace std;
class Monster;

class Archer : public Player
{
public:
	Archer(string Archer);

	void attack() override;
	void attack(Monster* monster) override;

};