#include <iostream>
#include "Monster.h"
#include "Player.h"
using namespace std;

Monster::Monster(string name)
{
	this->name = name;
	this->HP = 10;
	this->power = 30;
	this->defence = 10;
	this->speed = 10;
}

void Monster::attack(Player* player)
{
	cout << name << "이(가) " << player->getNickname() << "을(를) 공격합니다!" << endl;
	int damage = power - player->getDefence();
	if (damage <= 0) damage = 1; // 방어력이 공격력을 초과할 경우 피해 1을 반환
	cout << name << "이(가) " << player->getNickname() << "에게 " << damage << "의 피해로 공격합니다!" << endl;
	if (player->setHP(player->getHP() - damage) == true)
	{
		cout << player->getNickname() << "의 남은 체력: " << player->getHP() << endl;
	}
	else
	{
		cout << player->getNickname() << "의 남은 체력: " << player->getHP() << endl;
		cout << "몬스터 " << name << "이(가) 전투에서 승리하였습니다." << endl;
	}
}

void Monster::setName(string name)
{
	this->name = name;
}

void Monster::setPower(int power)
{
	this->power = power;
}

void Monster::setDefence(int defence)
{
	this->defence = defence;
}

void Monster::setSpeed(int speed)
{
	this->speed = speed;
}

bool Monster::setHP(int HP)
{
	if (HP <= 0)
	{
		this->HP = 0;
		return false;
	}

	this->HP = HP;
	return true;
}

string Monster::getName()
{
	return name;
}

int Monster::getHP()
{
	return HP;
}

int Monster::getPower()
{
	return power;
}

int Monster::getDefence()
{
	return defence;
}

int Monster::getSpeed()
{
	return speed;
}
