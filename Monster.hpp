#ifndef MONSTER
#define MONSTER

#include <string>

class Monster() {
public:
	Monster();

	Monster(std::string monster_name);

	void loadMonster(std::string filepath);

	void test();

	void damage(int damage);

	int getHp();

private:
	std::string name;
	std::string type;
	std::string size;
	int hp;
	int ac;
	int initiative;

	int str;
	int dex;
	int con;
	int wis;
	int lnt;
	int cha;
}

#endif