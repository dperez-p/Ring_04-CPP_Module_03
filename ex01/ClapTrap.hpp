/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 11:18:32 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/09 10:51:05 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <iostream>
#include <string>

class ClapTrap
{
protected:
	std::string	_name;
	int			_hitPoints;
	int			_energyPoints;
	int			_attackDamage;
public:
	ClapTrap();
	ClapTrap(std::string name);
	ClapTrap(const ClapTrap& other);
	ClapTrap&	operator=(const ClapTrap& other);
	void		attack(const std::string& target);
	void		takeDamage(unsigned int amount);
	void		beRepaired(unsigned int amount);
	const std::string	&getName() const;
	virtual ~ClapTrap();

	void	setHitPoints(unsigned int amount);
	void	setAttackDamage(unsigned int amount);
	void	setEnergyPoints(unsigned int amount);

	unsigned int	getHitPoints() const;
	unsigned int	getAttackDamage() const;
	unsigned int	getEnergyPoints() const;
};

#endif