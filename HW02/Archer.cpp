#include "Archer.h"
#include "Monster.h"
#include <iostream>

Archer::Archer() {
	job = "궁수";
	cout << "궁수로 전직하였습니다." << endl;
	hp = 100;
	mp = 20;
	attackpower = 60;
	defence = 30;
	speed = 40;
}

void Archer::attack() {
	cout << "활을 쏩니다." << endl;
}

void Archer::attack(Monster* monster) {
	int monHP = monster->getHP();
	int demage = monster->getDefence() < attackpower ? attackpower - monster->getDefence() : 1;

	cout << monster->getname() << "이/가 " << name << "의 공격을 받았습니다." << endl;

	if (monHP <= demage) {
		monHP = 0;
	}
	else {
		monHP -= demage;
	}

	cout << "데미지 " << demage << " !" << endl;
	monster->setHP(monHP);
	cout << monster->getname() << " HP: " << monster->getHP() << endl;
}