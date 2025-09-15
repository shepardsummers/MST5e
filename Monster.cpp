#include <string>

class Monster {
private:
	std::string name;
	std::string species;
	std::string size;
	std::string type;
	int ac;
	int hp;
	int speed;
	int initiative;

	int str;
	int dex;
	int con;
	int wis;
	int lnt;
	int cha;

	std::string damage_immunities;
	std::string condition_immunities;
	std::string senses;
	std::string languages;
	float challenge;

	std::string[] other_features;

	std::string[] actions;
public:
	Monster() {

	}

	Monster(std::string monster_name) {
		std::string filepath = "monsters/" + monster_name + ".txt";

		loadMonster(filepath);
	}

	static void loadMonster(std::string filepath) {
		// bruh
	}

	
};