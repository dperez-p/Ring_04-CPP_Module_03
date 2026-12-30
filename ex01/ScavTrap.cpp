/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 17:14:02 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/08 20:42:36 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

/* Default constructor */
ScavTrap::ScavTrap() : ClapTrap()
{
	this->setHitPoints(100);
	this->setEnergyPoints(50);
	this->setAttackDamage(20);
	std::cout << "ScavTrap default constructor called!" << std::endl;
}

/* Copy constructor */
ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
	*this = other;
	std::cout << "ScavTrap copy constructor called for " << this->_name << std::endl;
}

/* Hereditary constructor with the new set atributes. */
ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	this->setHitPoints(100);
	this->setEnergyPoints(50);
	this->setAttackDamage(20);
	std::cout << "ScavTrap " << _name << " is born!" << std::endl;
}

/* Assigment operator overload */
ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
	ClapTrap::operator=(other);
	std::cout << "ScavTrap assignment operator called for " << this->_name << std::endl;
	return (*this);
}

/* Attack override */
void	ScavTrap::attack(const std::string& target)
{
	if (this->_hitPoints > 0 && this->_energyPoints > 0)
	{
		std::cout << "ScavTrap " << this->_name << " attacks " << target
			<< ", causing " << this->_attackDamage << " points of damage!" << std::endl;
		this->_energyPoints--;
		std::cout << this->_name << " has lost 1 energy, remaining: " << this->_energyPoints << std::endl;
		return ;
	}
	if (this->_hitPoints <= 0)
		std::cout << "ScavTrap " << this->_name << " cannot attack (no health)." << std::endl;
	if (this->_energyPoints <= 0)
		std::cout << "ScavTrap " << this->_name << " cannot attack (no energy)." << std::endl;
}

/* Special hability */
void	ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << this->_name << " is now in Gate keeper mode!" << std::endl;
}

/* Destructor */
ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap " << this->_name << " has been destroyed!" << std::endl;
}
