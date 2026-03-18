#include "Warrior.h"
#include "Monster.h"
#include <iostream>

Warrior::Warrior() {
	job = "전사";
	cout << "전사로 전직하였습니다." << endl;
	hp = 100;
	mp = 10;
	attackpower = 50;
	defence = 50;
	speed = 30;
}

void Warrior::attack() {
	cout << "칼을 휘두릅니다." << endl;
}

void Warrior::attack(Monster* monster) {
	int monHP = monster->getHP();
	int demage = monster->getDefence() < attackpower ? attackpower - monster->getDefence() : 1;
	
	cout << monster->getname() << "이/가 " << name << "의 공격을 받았습니다." << endl;
	
	if (monHP <= demage){
		monHP = 0;
	}
	else {
		monHP -= demage;
	}
	
	cout << "데미지 " << demage << " !" << endl;
	monster->setHP(monHP);
	cout << monster->getname() << " HP: " << monster->getHP() << endl;
}