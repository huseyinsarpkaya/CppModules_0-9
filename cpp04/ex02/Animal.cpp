/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 18:54:06 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/17 18:54:07 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Animal.hpp"

Animal::Animal() :type("Animal")
{
	std::cout << "Animal Constructor called" << std::endl;
}
Animal::Animal(const Animal& other)
{
	type = other.type;
	std::cout  << "Animal Copy constructor called.\n";
}
Animal& Animal::operator=(const Animal& other)
{
	if (this == &other)
	{
		std::cout << "Self-assignment detected" << std::endl;
		return (*this);
	}
	std::cout << "Animal Copy assignment operator called\n";
	type = other.type;
	return (*this);
}
void Animal::makeSound(void)const
{
    std::cout << "Animal makes a sound." << std::endl;
}

std::string Animal::getType(void)const
{
	return (type);	
}

Animal::~Animal()
{
	std::cout << "Animal Destroy called" << std::endl;
}