#pragma once

#include "Player.h"

class Thief : public Player {
public:
	Thief();
	void attack(); //공격 모션 출력
	void attack(Monster* monster); //몬스터를 공격하는 함수
};