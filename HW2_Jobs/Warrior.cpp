#include <iostream>
#include "Player.h"
#include "Warrior.h"
#include "Monster.h"

Warrior::Warrior(string nickname) : Player(nickname) 
{
	this->job_name = "전사";
	this->nickname = nickname;
	this->level = 1;
	this->HP = 42;
	this->MP = 20;
	this->power = 14;
	this->defence = 18;
	this->accuracy = 85;
	this->speed = 9;
}

void Warrior::attack() 
{
	cout << job_name << " " << nickname << " 의 방패로 적을 밀쳐냅니다." << endl;
}

void Warrior::attack(Monster* monster) 
{
	cout << job_name << " " << nickname << " 의 강력한 일격으로 " << monster->getName() << "을(를) 공격합니다!" << endl;
	int damage = power - monster->getDefence();
	if (damage <= 0) damage = 1; // 방어력이 공격력을 초과할 경우 피해 1을 반환
	cout << job_name << " " << nickname << " 이(가) " << monster->getName() << "에게 " << damage << "의 피해를 입힙니다!" << endl;
	if (monster->setHP(monster->getHP() - damage) == true)
	{
		cout << monster->getName() << "의 남은 체력: " << monster->getHP() << endl;
	}
	else
	{
		cout << monster->getName() << "의 남은 체력: " << monster->getHP() << endl;
		cout << job_name << " " << nickname << " 이(가) 전투에서 승리하였습니다." << endl;
	}
}