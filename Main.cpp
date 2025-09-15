#include <iostream>
#include "Monster.cpp"

int main() {

	Monster bruh;

	bruh.test(50);

	bruh.damage(5);

	std::cout << bruh.getHp();

	return 0;
}