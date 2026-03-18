#include "Monster.h"
#include "Player.h"

void Monster::attack(Player* player) {
	int playerHP = player->getHP();
	int demage = player->getDefence() < attackpower ? attackpower - player->getDefence() : 1;
	
	cout << player->getName() << "이/가 " << name << "의 공격을 받았습니다." << endl;

	if (playerHP <= demage) {
		playerHP = 0;
	}
	else {
		playerHP -= demage;
	}
	
	player->setHP(playerHP);
	cout << "데미지 " << demage << " !" << endl;
	cout << player->getName() << " HP: " << player->getHP() << endl;
}

string Monster::getname() const {
	return name;
}
int Monster::getHP() const {
	return hp;
}
int Monster::getAttackPower() const {
	return attackpower;
}
int Monster::getDefence() const {
	return defence;
}
int Monster::getSpeed() const {
	return speed;
}

void Monster::setname(string Name) {
	name = Name;
}
void Monster::setHP(int HP) {
	hp = HP;
	if (hp == 0) {
		cout << name << "이/가 사망했습니다." << endl;
	}
}
void Monster::setAttackPower(int AttackPower) {
	attackpower = AttackPower;
}
void Monster::setDefence(int Defence) {
	defence = Defence;
}
void Monster::setSpeed(int Speed) {
	speed = Speed;
}