/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 11:18:01 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/08 17:36:46 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
	std::cout << "\n=== Creating FragTrap for Exercise 02 tests ===" << std::endl;
	FragTrap frag("Frag_1");

	std::cout << "\n--- FragTrap attack (override) ---" << std::endl;
	frag.attack("boss");

	std::cout << "\n--- FragTrap highFivesGuys (special) ---" << std::endl;
	frag.highFivesGuys();

	std::cout << "\n--- FragTrap beRepaired (inherited) ---" << std::endl;
	frag.beRepaired(20);

	std::cout << "\n--- FragTrap takeDamage (inherited) ---" << std::endl;
	frag.takeDamage(40);

	std::cout << "\n=== End of Scope: Destruction Order (FragTrap, ScavTrap, ClapTrap) ===\n" << std::endl;
	return 0;
}