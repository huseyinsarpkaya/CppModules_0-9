/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 10:47:04 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/14 12:20:13 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ClapTrap.hpp"

ClapTrap::ClapTrap(): name("Default"),hitPoints(10),energyPoints(10),attackDamage(0)
{
	std::cout << "ClapTrap: " << name << " constructor called." << std::endl;
}
ClapTrap::ClapTrap(const std::string& n)
{
	name = n;
	hitPoints = 10;
	energyPoints = 10;
	attackDamage = 0;
	std::cout << "ClapTrap: " << name << " constructor called.\n";
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
	name = other.name;
	hitPoints = other.hitPoints;
	energyPoints = other.energyPoints;
	attackDamage = other.attackDamage;
    std::cout << "ClapTrap: " << name << " copy constructor called.\n";
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    if(this == &other)
	{
		std::cout << "Self-assignment detected" << std::endl;
		return (*this);
	}
	name = other.name;
	hitPoints = other.hitPoints;
	energyPoints = other.energyPoints;
	attackDamage = other.attackDamage;
 	std::cout << "ClapTrap: " << this->name << " copy assignment operator called\n";
    return (*this);
}

void ClapTrap::attack(const std::string& target) 
{
	if (hitPoints == 0 || energyPoints == 0) 
	{
		std::cout << "ClapTrap " << name;
		std::string msg = (hitPoints == 0) ? " No hit points, " : " No energypoints, ";
		std::cout << msg << "can't attack." << std::endl;
		return;
	}
	energyPoints--;
	std::cout << "ClapTrap " << name << " attacks " << target 
	<< ", causing " << attackDamage << " points of damage!\n";
}
	
void ClapTrap::takeDamage(unsigned int amount) 
{
	if (hitPoints == 0) 
	{
		std::cout << "ClapTrap " << name << " is already dead.\n";
		return;
	}
	int damage = static_cast<int>(amount);
	hitPoints -= damage;
	hitPoints = (hitPoints < 0) ? 0 : hitPoints;

	std::cout << "ClapTrap " << name << " takes " << amount 
				<< " damage, hit points now " << hitPoints << ".\n";
}

void ClapTrap::beRepaired(unsigned int amount) 
{
	if (hitPoints == 0) 
	{
		std::cout << "ClapTrap " << name << " Can't repair, it's dead.\n";
		return;
	}
	if (energyPoints == 0) 
	{
		std::cout << "ClapTrap " << name << " No energy points, can't repair.\n";
		return;
	}
	hitPoints += amount;
	energyPoints--;
	std::cout << "ClapTrap " << name << " repairs itself for " << amount 
	<< " hit points, now at " << hitPoints << ".\n";
}
	
ClapTrap::~ClapTrap() 
{
	std::cout << "ClapTrap: " << name << " destroyed.\n";
}
