#include <iostream>
#include "Player.h"
#include "Thief.h"
#include "Monster.h"
Thief::Thief(string nickname) : Player(nickname)
{
	this->job_name = "도적";
	this->nickname = nickname;
	this->level = 1;
	this->HP = 32;
	this->MP = 55;
	this->power = 12;
	this->defence = 12;
	this->accuracy = 85;
	this->speed = 16;
}

void Thief::attack()
{
	cout << job_name << " " << nickname << " 의 단검으로 적을 연속 공격합니다." << endl;
}

void Thief::attack(Monster* monster)
{
	cout << job_name << " " << nickname << " 의 재빠른 연속 난도질로 " << monster->getName() << "을(를) 공격합니다!" << endl;
	int damage = power - monster->getDefence();
	if (damage <= 0) damage = 1; // 방어력이 공격력을 초과할 경우 피해 1을 반환
	if (damage / 5 == 0)
	{
		damage = 1;	// 피해가 5으로 나누어 떨어지면 최소 피해를 1로 설정
	}
	else
	{
		damage = damage / 5; // 피해를 5으로 나눈다.
	}
	cout << job_name << " " << nickname << " 이(가) " << monster->getName() << "에게 " << damage << " * 5 총 " << damage * 5 << "의 피해를 입힙니다!" << endl;
	if (monster->setHP(monster->getHP() - (damage*5)) == true)
	{
		cout << monster->getName() << "의 남은 체력: " << monster->getHP() << endl;
	}
	else
	{
		cout << monster->getName() << "의 남은 체력: " << monster->getHP() << endl;
		cout << job_name << " " << nickname << " 이(가) 전투에서 승리하였습니다." << endl;
	}
}