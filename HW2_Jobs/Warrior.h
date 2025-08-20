#pragma once
#include <string>
#include "Player.h"

using namespace std;
class Monster;

class Warrior : public Player
{
public:	
	Warrior(string nickname);

	void attack() override;
	void attack(Monster* monster) override;
};