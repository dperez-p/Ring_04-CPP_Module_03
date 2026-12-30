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

int main()
{
	ClapTrap MachineA("RoboA");
	ClapTrap MachineB("RoboB");
	MachineA.beRepaired(1);
	MachineA.attack(MachineB.getName());
	MachineB.takeDamage(1000);
	MachineB.attack("Tests");
	return 0;
}