#pragma once
#include <string>
#include "Player.h"


using namespace std;
class Monster;

class Thief : public Player
{
public:
	Thief(string Thief);

	void attack() override;
	void attack(Monster* monster) override;

};