/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 12:51:58 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/18 17:00:35 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Brain.hpp"
#include "Animal.hpp"

Cat::Cat(): Animal()
{
	type = "Cat";
	brn = new Brain();
	std::cout << type << " Constructor called" << std::endl;
}

Cat::Cat(const Cat& other): Animal(other)
{
	brn = new Brain(*other.brn);
	std::cout << type << " Copy constructor called.\n";
}
Cat& Cat::operator=(const Cat& other)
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
std::string Cat::getIdea(int index) 
{
    if (index >= 0 && index < 100)
        return brn->ideas[index];
    return ("");
}

void Cat::setIdea(int index, const std::string& idea) 
{
    if (index >= 0 && index < 100)
        brn->ideas[index] = idea;
	else 
		std::cerr << "Invalid index";
}
void Cat::makeSound(void)const
{
    std::cout << "Miyavvvvv!" << std::endl;
}

Cat::~Cat()
{
	delete (brn);
	std::cout << "Cat Destroy called" << std::endl;
}