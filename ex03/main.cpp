/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 11:18:01 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/09 10:46:39 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int main()
{
	std::cout << "\n=== Creating DiamondTrap ===" << std::endl;
	DiamondTrap diamond("Diamond_1");

	std::cout << "\n=== Testing DiamondTrap whoAmI() ===" << std::endl;
	diamond.whoAmI();

	std::cout << "\n=== Testing DiamondTrap attack() (uses ScavTrap) ===" << std::endl;
	diamond.attack("monster");

	std::cout << "\n=== Testing inherited takeDamage() ===" << std::endl;
	diamond.takeDamage(25);

	std::cout << "\n=== Testing inherited beRepaired() ===" << std::endl;
	diamond.beRepaired(30);

	std::cout << "\n=== Testing all special functions for DiamondTrap ===" << std::endl;
	diamond.whoAmI();
	diamond.guardGate();
	diamond.highFivesGuys();

	std::cout << "\n=== Getting inherited DiamondTrap attributes ===" << std::endl;
	std::cout << "Hit Points: " << diamond.getHitPoints() << std::endl;
	std::cout << "Energy Points: " << diamond.getEnergyPoints() << std::endl;
	std::cout << "Attack Damage: " << diamond.getAttackDamage() << std::endl;

	std::cout << "\n=== Setting inherited DiamondTrap attributes ===" << std::endl;
	diamond.setHitPoints(50);
	diamond.setEnergyPoints(75);
	diamond.setAttackDamage(15);
	std::cout << "New Hit Points: " << diamond.getHitPoints() << std::endl;
	std::cout << "New Energy Points: " << diamond.getEnergyPoints() << std::endl;
	std::cout << "New Attack Damage: " << diamond.getAttackDamage() << std::endl;

	std::cout << "\n=== Testing copy constructor ===" << std::endl;
	DiamondTrap diamond2(diamond);

	std::cout << "\n=== Testing assignment operator ===" << std::endl;
	DiamondTrap diamond3("Diamond_3");
	diamond3 = diamond;

	std::cout << "\n=== End of program: Destructors will be called ===\n" << std::endl;
	return 0;
}