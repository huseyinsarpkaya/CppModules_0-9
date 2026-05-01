/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 12:52:07 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/16 20:20:03 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP
#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal
{
	private:
		Brain* brn;

	public:
		Dog();
		Dog(const Dog& other); 
		Dog& operator=(const Dog& other);
		void makeSound(void)const;
		std::string getIdea(int index);
		void setIdea(int index, const std::string& idea);
		~Dog();
};

#endif