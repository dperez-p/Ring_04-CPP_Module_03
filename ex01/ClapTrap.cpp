/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 12:25:32 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/08 16:54:33 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

/* Default Constructor */
ClapTrap::ClapTrap() : _name(""), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "ClapTrap default constructor called!" << std::endl;
}

/* Constructor */
ClapTrap::ClapTrap(std::string name) : _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "ClapTrap " << _name << " is born!" << std::endl;
}

/* Copy Constructor */
ClapTrap::ClapTrap(const ClapTrap& other)
	: _name(other._name), _hitPoints(other._hitPoints), _energyPoints(other._energyPoints), _attackDamage(other._attackDamage)
{
	std::cout << "ClapTrap copy constructor called for " << _name << std::endl;
}

/* Copy Assignment Operator */
ClapTrap&	ClapTrap::operator=(const ClapTrap& other)
{
	if (this != &other)
	{
		this->_name = other._name;
		this->_hitPoints = other._hitPoints;
		this->_energyPoints = other._energyPoints;
		this->_attackDamage = other._attackDamage;
	}
	std::cout << "ClapTrap assignment operator called for " << this->_name << std::endl;
	return (*this);
}

/* Attack metod */
void	ClapTrap::attack(const std::string& target)
{
	if (this->_hitPoints > 0 && this->_energyPoints > 0)
	{
		std::cout << "ClapTrap " << this->_name << " attacks " << target
			<< ", causing " << this->_attackDamage << " points of damage!" << std::endl;
		this->_energyPoints--;
		std::cout << this->_name << " has lost 1 energy, remaining: " << this->_energyPoints << std::endl;
		return ;
	}
	if (this->_hitPoints <= 0)
		std::cout << "ClapTrap " << this->_name << " cannot attack (no health)." << std::endl;
	if (this->_energyPoints <= 0)
		std::cout << "ClapTrap " << this->_name << " cannot attack (no energy)." << std::endl;
}

/* Repair metod */
void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_hitPoints > 0 && this->_energyPoints > 0)
	{
		this->_hitPoints += amount;
		std::cout << this->_name << " repairs " << amount << " of health, total: " << this->_hitPoints << std::endl;
		this->_energyPoints--;
		std::cout << this->_name << " has lost 1 energy, remaining: " << this->_energyPoints << std::endl;
		return ;
	}
	if (this->_hitPoints <= 0)
		std::cout << this->_name << " has died with: " << this->_hitPoints << " health." << std::endl;
	if (this->_energyPoints <= 0)
		std::cout << this->_name << " has out of energy with: " << this->_energyPoints << " energy." << std::endl;
}

/* Damage taken metod */
void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->_hitPoints > 0)
	{
		if ((unsigned int)this->_hitPoints <= amount )
		{
			this->_hitPoints = 0;
			std::cout << this->_name << " has died." << std::endl;
			return ;
		}
		this->_hitPoints -= amount;
		std::cout << this->_name << " takes " << amount << " of damage, Health is: " << this->_hitPoints << std::endl;
		return ;
	}
	if (this->_hitPoints <= 0)
		std::cout << this->_name << " is already dead." << std::endl;
}

const std::string	&ClapTrap::getName() const
{
	return (_name);
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << this->_name << " has been destroyed!" << std::endl;
}

/* Set life */
void	ClapTrap::setHitPoints(unsigned int amount)
{
	this->_hitPoints = amount;
}

/* Set Attack */
void	ClapTrap::setAttackDamage(unsigned int amount)
{
	this->_attackDamage = amount;
}

/* Set life */
void	ClapTrap::setEnergyPoints(unsigned int amount)
{
	this->_energyPoints = amount;
}

/* Get hp */
unsigned int	ClapTrap::getHitPoints() const
{
	return (this->_hitPoints);
}

/* Get attack damage */
unsigned int	ClapTrap::getAttackDamage() const
{
	return (this->_attackDamage);
}

/* Get energy points*/
unsigned int	ClapTrap::getEnergyPoints() const
{
	return (this->_energyPoints);
}
