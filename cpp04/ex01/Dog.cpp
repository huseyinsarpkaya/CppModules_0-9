/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 12:52:04 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/18 17:01:20 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog(): Animal()
{
	type = "Dog";
	brn = new Brain();
	std::cout << type << " Constructor called" << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other)
{
	brn = new Brain(*other.brn);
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
	delete (brn);
	brn = new Brain(*other.brn);
	std::cout << type <<  " Copy assignment operator called\n";
	return (*this);
}

std::string Dog::getIdea(int index) 
{
    if (index >= 0 && index < 100)
        return brn->ideas[index];
    return ("");
}

void Dog::setIdea(int index, const std::string& idea) 
{
    if (index >= 0 && index < 100)
        brn->ideas[index] = idea;
	else 
		std::cerr << "Invalid index";
}
void Dog::makeSound(void)const
{
    std::cout << "Woof woof!" << std::endl;
}

Dog::~Dog()
{
	std::cout  << "Dog Destroy called" << std::endl;
	delete (brn);
}