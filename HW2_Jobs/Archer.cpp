#include <iostream>
#include "Player.h"
#include "Archer.h"
#include "Monster.h"
Archer::Archer(string nickname) : Player(nickname)
{
	this->job_name = "궁수";
	this->nickname = nickname;
	this->level = 1;
	this->HP = 38;
	this->MP = 45;
	this->power = 15;
	this->defence = 14;
	this->accuracy = 90;
	this->speed = 13;
}

void Archer::attack()
{
	cout << job_name << " " << nickname << " 의 다발 사격으로 적을 공격합니다." << endl;
}

void Archer::attack(Monster* monster)
{
	cout << job_name << " " << nickname << " 의 다발 사격으로 " << monster->getName() << "을(를) 공격합니다!" << endl;
	int damage = power - monster->getDefence();
	if (damage <= 0) damage = 1; // 방어력이 공격력을 초과할 경우 피해 1을 반환
	if (damage / 3 == 0)
	{
		damage = 1;	// 피해가 3으로 나누어 떨어지면 최소 피해를 1로 설정
	}
	else
	{
		damage = damage / 3; // 피해를 3으로 나눈다.
	}

	cout << job_name << " " << nickname << " 이(가) " << monster->getName() << "에게 " << damage << " * 3 총 " << damage*3 << "의 피해를 입힙니다!" << endl;
	if (monster->setHP(monster->getHP() - (damage*3)) == true)
	{
		cout << monster->getName() << "의 남은 체력: " << monster->getHP() << endl;
	}
	else
	{
		cout << monster->getName() << "의 남은 체력: " << monster->getHP() << endl;
		cout << job_name << " " << nickname << " 이(가) 전투에서 승리하였습니다." << endl;
	}
}