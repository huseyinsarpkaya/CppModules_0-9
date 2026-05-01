/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 10:48:48 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/14 12:20:59 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include "ClapTrap.hpp"

ScavTrap::ScavTrap(): ClapTrap()
{	
    hitPoints = 100;
    energyPoints = 50;
    attackDamage = 20;
    std::cout << "ScavTrap: " << name << " constructor called.\n";
}

ScavTrap::ScavTrap(const std::string& n): ClapTrap(n)
{
    hitPoints = 100;
    energyPoints = 50;
    attackDamage = 20;
    std::cout << "ScavTrap: " << name << " constructor called.\n";
}

ScavTrap::ScavTrap(const ScavTrap& other): ClapTrap(other)
{
    std::cout << "ScavTrap: " << name << " copy constructor called.\n";
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    if(this == &other)
	{
		std::cout << "Self-assignment detected" << std::endl;
		return (*this);
	}
	ClapTrap::operator=(other);
 	std::cout << "ScavTrap: " << this->name << " copy assignment operator called\n";
    return (*this);
}

void ScavTrap::attack(const std::string& target) 
{
	if (hitPoints == 0 || energyPoints == 0) 
	{
		std::cout << "ScavTrap " << name;
		std::string msg = (hitPoints == 0) ? " No hit points, " : " No energypoints, ";
		std::cout << msg << "can't attack." << std::endl;
		return;
	}
	energyPoints--;
 	std::cout << "ScavTrap " << name << " viciously attacks " << target 
        << ", dealing " << attackDamage << " damage!\n";
}

void ScavTrap::guardGate() 
{
    std::cout << "ScavTrap " << name << " is now in Gate keeper mode.\n";
}
ScavTrap::~ScavTrap() 
{
	std::cout << "ScavTrap: " << name << " destroyed.\n";
}
