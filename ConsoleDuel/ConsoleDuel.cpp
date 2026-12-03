#include <iostream>
#include <string>

int main() {

	std::cout << "**************************" << std::endl;
	std::cout << "*Welcome to Console Duel!*" << std::endl;
	std::cout << "**************************\n" << std::endl;

	std::string fighterName = "JAY";

	int playerHealth = 100;
	int playerCombo = 0;
	
	constexpr int playerStrikeDamage = 10;
	constexpr int playerDodgeCost = 25;
	constexpr float playerStaminaRegen = 2.5f;
    constexpr float playerHealthMax = 100.0f;

	float playerStamina = 100.0f;
	

	std::string enemyName = "Hemithy";

	int enemyHealth = 100;
	
	constexpr float enemyHealthMax = 120.0f;  
	constexpr int enemyStrikeDamage = 15;

	int roundSeconds{ 95 };
	
	
	std::cout << "\n" << fighterName << std::endl; // Display the player's name

	std::cout << "\nVS" << std::endl;

	std::cout << "\n" << enemyName << std::endl; // Display the enemy's name

	std::cout << " " << std::endl;

	enemyHealth -= playerStrikeDamage; //enemyHealth is decreased by playerStrikeDamage

	std::cout << fighterName << " Strikes " << enemyName << "\n\n" << enemyName << " = " << enemyHealth << "Hp" << "\n" << std::endl; // Display the player's strike and the enemy's health

	playerCombo++; //playerCombo is incremented by 1

	std::cout << fighterName << " Combos " << playerCombo << "\n" << std::endl; // Display the player's combo count

	enemyHealth -= playerStrikeDamage; 

	std::cout << fighterName << " Strikes " << enemyName << "\n\n" << enemyName << " = " << enemyHealth << "Hp" << "\n" << std::endl; 
	
	playerCombo++; 

	playerHealth -= enemyStrikeDamage; //playerHealth is decreased by enemyStrikeDamage

	std::cout << fighterName << " Combos " << playerCombo << "\n" << std::endl; 

	std::cout << enemyName << " Strikes " << fighterName << "\n\n" << fighterName << " = " << playerHealth << "Hp" << "\n" << std::endl; // Display the enemy's strike and the player's health

	std::cout << enemyName << " Strikes " << fighterName << " But " << fighterName << " Dodges " << "\n" << std::endl;

	playerStamina -= playerDodgeCost; //playerStamina is decreased by playerDodgeCost

	std::cout << fighterName << " Dodges " << enemyName << "\n\n" << fighterName << " has " << playerStamina << " Stamina" << "\n" << std::endl; // Display the player's dodge and the player's stamina

	playerStamina += playerStaminaRegen; //playerStamina is increased by playerStaminaRegen 
	std::cout << fighterName << " Regens " << playerStaminaRegen << " Stamina" << "\n\n" << fighterName << " has " << playerStamina  << " Stamina" << "\n" << std::endl; // Display the player's stamina regeneration and the player's stamina
	playerStamina += playerStaminaRegen; 
	std::cout << fighterName << " Regens " << playerStaminaRegen << " Stamina" << "\n\n" << fighterName << " has " << playerStamina  << " Stamina" << "\n" << std::endl; // Display the player's stamina regeneration and the player's stamina
	playerStamina += playerStaminaRegen;  
	std::cout << fighterName << " Regens " << playerStaminaRegen << " Stamina" << "\n\n" << fighterName << " has " << playerStamina  << " Stamina" << "\n" << std::endl; // Display the player's stamina regeneration and the player's stamina

	// Round Report
	std::cout << "**************" << std::endl;
	std::cout << "*Round Report*" << std::endl;
	std::cout << "**************" << std::endl;

	

	std::cout << "\n" << fighterName << " = " << playerHealth / playerHealthMax * 100 << "% Health" << std::endl; // Display the player's health percentage

	std::cout << "\n" << fighterName << " = " << playerCombo << " Combos" << std::endl; // Display the player's combo count

	std::cout << "\n" << fighterName << " = " << playerStamina << " Stamina" << std::endl; // Display the player's stamina

	std::cout << "\n" << enemyName << " = " << enemyHealth / enemyHealthMax * 100 << "% Health" << std::endl; // Display the enemy's health percentage

	std::cout << "\n" << roundSeconds / 60 << " Minutes and " << roundSeconds % 60 << " Seconds have passed " << std::endl;// Display the time passed in minutes and seconds

	return 0;
}

