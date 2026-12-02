#include <iostream>

int main() {

	std::cout << "**************************" << std::endl;
	std::cout << "*Welcome to Console Duel!*" << std::endl;
	std::cout << "**************************\n" << std::endl;

	std::string fighterName = "JAY";
	int playerHealth = 100;
	int playerStamina = 100;
	constexpr int playerStrikeDamage = 10;
	constexpr int playerDodgeCost = 5;
	std::string enemyName = "Hemithy";
	int enemyHealth = 100;
	
	
	std::cout << "\n" << fighterName << std::endl;
	std::cout << "\nVS" << std::endl;
	std::cout << "\n" << enemyName << std::endl;

	std::cout << " Jay Strikes Hemithy 2 times  " << enemyHealth - playerStrikeDamage * 2 << std::endl;
	

	// Game logic will go here
	return 0;
}

