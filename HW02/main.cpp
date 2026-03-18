
#include "Player.h"
#include "Warrior.h"
#include "Magician.h"
#include "Archer.h"
#include "Thief.h"
#include "Monster.h"

#include <iostream>
#include <vector>
using namespace std;

class Menu {
public:
	void output() {
		cout << "1. 전사" << endl;
		cout << "2. 법사" << endl;
		cout << "3. 도적" << endl;
		cout << "4. 궁수" << endl;
		cout << "직업을 선택하십시오: ";
	}
	void Return() {
		cout << "다시 입력하세요." << endl;
		cout << endl;
	}
};



int main() {

	Player* player = nullptr;
	Monster* monster = new Monster("오크");
	int button = 0;
	string name;

	
	while (1) {
		switch (button) {
		case 0:
			Menu().output();
			cin >> button;
			continue;
		case 1:
			player = new Warrior();
			break;
		case 2:
			player = new Magician();
			break;
		case 3:
			player = new Thief();
			break;
		case 4:
			player = new Archer();
			break;
		default:
			Menu().Return();
			button = 0;
			continue;
		}
		break;
	}
	
	cout << endl << "이름을 입력하세요: ";
	cin >> name;
	cout << endl;
	player->setName(name);

	monster->attack(player);
	player->attack();
	player->attack(monster);


	delete player;
	player = nullptr;
	delete monster;
	monster = nullptr;

	return 0;
}