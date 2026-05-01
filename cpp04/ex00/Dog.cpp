/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 04:09:57 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/18 09:43:52 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog(): Animal()
{
	type = "Dog";
	std::cout << type << " Constructor called" << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other)
{
	std::cout << type << " Copy constructor called.\n";
}
Dog& Dog::operator=(const Dog& other)
{
	if (this == &other)
	{
		std::cout << "Self-assignment detected" << std::endl;
		return (*this);
	}
	Animal::operator=(other);
	std::cout << type <<  " Copy assignment operator called\n";
	return (*this);
}

void Dog::makeSound(void)const
{
    std::cout << "Woof woof!" << std::endl;
}

Dog::~Dog()
{
	std::cout  << "Dog Destroy called" << std::endl;
}