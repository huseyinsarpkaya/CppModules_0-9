/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 10:50:12 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/14 12:20:53 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "FragTrap.hpp"
#include "ClapTrap.hpp"

FragTrap::FragTrap(): ClapTrap()
{
	hitPoints = 100;
	energyPoints = 100;
	attackDamage = 30;
	std::cout << "FragTrap: " << name << " constructor called." << std::endl;
}
FragTrap::FragTrap(const std::string& n): ClapTrap(n)
{
	hitPoints = 100;
	energyPoints = 100;
	attackDamage = 30;
	std::cout << "FragTrap: " << name << " constructor called.\n";
}

FragTrap::FragTrap(const FragTrap& other): ClapTrap(other)
{
    std::cout << "FragTrap: " << name << " copy constructor called.\n";
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{
    if(this == &other)
	{
		std::cout << "Self-assignment detected" << std::endl;
		return (*this);
	}
	ClapTrap::operator=(other);
 	std::cout << "FragTrap: " << this->name << " copy assignment operator called\n";
    return (*this);
}

void FragTrap::highFivesGuys(void)
{
 	std::cout << "FragTrap: High five, guys!" << std::endl;
}
	
FragTrap::~FragTrap() 
{
	std::cout << "FragTrap: " << name << " destroyed.\n";
}
