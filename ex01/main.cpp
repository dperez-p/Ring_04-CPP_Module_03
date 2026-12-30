/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 11:18:01 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/06 16:13:34 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
	std::cout << "\n=== Testing Constructors and Destruction Chaining ===\n" << std::endl;

	std::cout << "--- Creating ClapTrap ---" << std::endl;
	ClapTrap clap("ClapTrap_1");

	std::cout << "\n--- Creating ScavTrap (shows chaining: ClapTrap then ScavTrap) ---" << std::endl;
	ScavTrap scav("ScavTrap_1");

	std::cout << "\n=== Testing ClapTrap Methods ===" << std::endl;
	std::cout << "\n--- ClapTrap attack ---" << std::endl;
	clap.attack("enemy");

	std::cout << "\n--- ClapTrap beRepaired ---" << std::endl;
	clap.beRepaired(5);

	std::cout << "\n--- ClapTrap takeDamage ---" << std::endl;
	clap.takeDamage(3);

	std::cout << "\n=== Testing ScavTrap Methods ===" << std::endl;
	std::cout << "\n--- ScavTrap attack (own message) ---" << std::endl;
	scav.attack("target");

	std::cout << "\n--- ScavTrap beRepaired (inherited) ---" << std::endl;
	scav.beRepaired(15);

	std::cout << "\n--- ScavTrap takeDamage (inherited) ---" << std::endl;
	scav.takeDamage(30);

	std::cout << "\n--- ScavTrap guardGate (special ability) ---" << std::endl;
	scav.guardGate();

	std::cout << "\n--- Drain energy until 0 ---" << std::endl;
	for (int i = 0; i < 50; i++)
		scav.attack("dummy");

	std::cout << "\n=== End of Scope: Destruction Order (ScavTrap then ClapTrap) ===\n" << std::endl;
	return 0;
}