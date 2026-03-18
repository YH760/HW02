#pragma once

#include <string>
using namespace std;

class Monster;

class Player {
public:
	
	virtual void attack() {} //공격 모션
	virtual void attack(Monster* monster) {} //몬스터를 공격하는 함수
	virtual ~Player() {}

	string getName () const;
	string getJob()const;
	int getLevel()const;
	int getHP()const;
	int getMP()const;
	int getAttackPower()const;
	int getDefence()const;
	int getSpeed()const;

	void setName(string Name);
	void setJob(string Job);
	void setLevel(int Level);
	void setHP(int HP);
	void setMP(int MP);
	void setAttackPower(int AttackPower);
	void setDefence(int Defence);
	void setSpeed(int Speed);

protected:
	string name;
	string job;
//	int level;
	int hp;
	int mp;
	int attackpower;
	int defence;
	int speed;
};