#include "Player.h"

#include <iostream>
using namespace std;

string Player::getName () const {
	return name;
}
string Player::getJob() const {
	return job;
}
/*
int Player::getLevel() const {
	return level;
}
*/
int Player::getHP() const {
	return hp;
}
int Player::getMP() const {
	return mp;
}
int Player::getAttackPower() const {
	return attackpower;
}
int Player::getDefence() const {
	return defence;
}
int Player::getSpeed() const {
	return speed;
}

void Player::setName(string Name) {
	name = Name;
}
void Player::setJob(string Job) {
	job = Job;
}
/*
void Player::setLevel(int Level) {
	level = Level;
}
*/
void Player::setHP(int HP) {
	hp = HP;
	if (hp == 0) {
		cout << name << "이/가 사망했습니다." << endl;
	}
}
void Player::setMP(int MP) {
	mp = mp;
}
void Player::setAttackPower(int AttackPower) {
	attackpower = AttackPower;
}
void Player::setDefence(int Defence) {
	defence = Defence;
}
void Player::setSpeed(int Speed) {
	speed = Speed;
}