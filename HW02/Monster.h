#pragma once


#include <iostream>
using namespace std;

class Player;

class Monster {
public:
	Monster(string Name) : name(Name), hp(10), attackpower(30), defence(10), speed(10) {}
	void attack(Player* player); //플레이어를 공격하는 함수

	string getname() const;
	int getHP()const;
	int getAttackPower()const;
	int getDefence()const;
	int getSpeed()const;

	void setname(string Name);
	void setHP(int HP);
	void setAttackPower(int AttackPower);
	void setDefence(int Defence);
	void setSpeed(int Speed);

private:
	string name;
	int hp;
	int attackpower;
	int defence;
	int speed;
};