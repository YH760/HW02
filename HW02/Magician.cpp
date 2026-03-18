#include "Magician.h"
#include "Monster.h"
#include <iostream>

Magician::Magician() {
	job = "법사";
	cout << "법사로 전직하였습니다." << endl;
	hp = 100;
	mp = 60;
	attackpower = 80;
	defence = 10;
	speed = 50;
}

void Magician::attack() {
	cout << "지팡이를 휘두릅니다." << endl;
}

void Magician::attack(Monster* monster) {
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