/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 18:55:00 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/17 18:55:01 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
	type = "WrongAnimal";
	std::cout  << "WrongAnimal Constructor called" << std::endl;

}
WrongAnimal::WrongAnimal(const WrongAnimal& other)
{
	type = other.type;
	std::cout  << "WrongAnimal Copy constructor called.\n";
}
WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
	if (this == &other)
	{
		std::cout << "Self-assignment detected" << std::endl;
		return (*this);
	}
	type = other.type;
	std::cout <<  "WrongAnimal Copy assignment operator called\n";
	return (*this);
}
void WrongAnimal::makeSound(void)const
{
    std::cout << "WrongAnimal makes a sound." << std::endl;
}

std::string WrongAnimal::getType(void)const
{
	return (type);	
}

WrongAnimal::~WrongAnimal()
{
		std::cout  << "WrongAnimal Destroy called" << std::endl;
}