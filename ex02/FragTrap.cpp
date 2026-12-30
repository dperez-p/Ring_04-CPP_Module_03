/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 16:50:08 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/08 20:42:32 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

/* Default constructor */
FragTrap::FragTrap() : ClapTrap()
{
	this->setHitPoints(100);
	this->setEnergyPoints(100);
	this->setAttackDamage(30);
	std::cout << "FragTrap default constructor called!" << std::endl;
}

/* Copy constructor */
FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other)
{
	*this = other;
	std::cout << "FragTrap copy constructor called for " << this->_name << std::endl;
}

/* Hereditary constructor with the new set atributes. */
FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	this->setHitPoints(100);
	this->setEnergyPoints(100);
	this->setAttackDamage(30);
	std::cout << "FragTrap " << _name << " is born!" << std::endl;
}

/* Assigment operator overload */
FragTrap& FragTrap::operator=(const FragTrap& other)
{
	ClapTrap::operator=(other);
	std::cout << "FragTrap assignment operator called for " << this->_name << std::endl;
	return (*this);
}

/* Attack override */
void	FragTrap::attack(const std::string& target)
{
	if (this->_hitPoints > 0 && this->_energyPoints > 0)
	{
		std::cout << "FragTrap " << this->_name << " attacks " << target
			<< ", causing " << this->_attackDamage << " points of damage!" << std::endl;
		this->_energyPoints--;
		std::cout << this->_name << " has lost 1 energy, remaining: " << this->_energyPoints << std::endl;
		return ;
	}
	if (this->_hitPoints <= 0)
		std::cout << "FragTrap " << this->_name << " cannot attack (no health)." << std::endl;
	if (this->_energyPoints <= 0)
		std::cout << "FragTrap " << this->_name << " cannot attack (no energy)." << std::endl;
}

/* Special hability */
void	FragTrap::highFivesGuys()
{
	std::cout << "FragTrap " << this->_name << " give virtual high-five coming your way! 🖐️" << std::endl;
}

/* Destructor */
FragTrap::~FragTrap()
{
	std::cout << "FragTrap " << this->_name << " has been destroyed!" << std::endl;
}