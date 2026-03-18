#pragma once

#include "Player.h"

class Warrior : public Player {
public:
	Warrior();
	void attack(); //공격 모션 출력
	void attack(Monster* monster); //몬스터를 공격하는 함수
};