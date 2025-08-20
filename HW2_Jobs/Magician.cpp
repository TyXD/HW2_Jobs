#include <iostream>
#include "Player.h"
#include "Magician.h"
#include "Monster.h"

Magician::Magician(string nickname) : Player(nickname)
{
	this->job_name = "마법사";
	this->nickname = nickname;
	this->level = 1;
	this->HP = 28;
	this->MP = 70;
	this->power = 18;
	this->defence = 10;
	this->accuracy = 80;
	this->speed = 7;
}

void Magician::attack()
{
	cout << job_name << " " << nickname << " 의 번개 작살로 적을 공격합니다." << endl;
}

void Magician::attack(Monster* monster)
{
	cout << job_name << " " << nickname << " 의 번개 작살로 " << monster->getName() << "을(를) 공격합니다!" << endl;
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