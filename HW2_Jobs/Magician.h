#pragma once
#include <string>
#include "Player.h"


using namespace std;
class Monster;
class Magician : public Player
{
public:
	Magician(string nickname);

	void attack() override;
	void attack(Monster* monster) override;

};