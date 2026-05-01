/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 12:52:22 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/19 10:51:30 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
  
	{
		std::cout << "===========================================" << std::endl;
		const int size = 100;
		Animal* animals[size];


		int i = -1;
		while (++i < size)
		{
			if (i < size / 2)
				animals[i] = new Dog();
			else
				animals[i] = new Cat();
		}
		std::cout << std::endl;
		
		for (int i = 0; i < size; i++) 
		{
			std::cout << animals[i]->getType() << "\n";
			animals[i]->makeSound();
		}
		std::cout << std::endl;

		Dog* dog1 = new Dog();
		Dog* dog2 = new Dog(*dog1);

		std::cout << "\nBefore setIdea:" << std::endl;
		std::cout << "dog1  idea: " << dog1->getIdea(0) << "\n";
		std::cout << "dog2  idea: " << dog2->getIdea(0) << "\n";

		dog1->setIdea(0, "New value");

		std::cout << "\nAfter setIdea:\n";
		std::cout << "dog1  idea: " << dog1->getIdea(0) << "\n";
		std::cout << "dog2  idea: " << dog2->getIdea(0) << "\n";
		std::cout << std::endl;

		Cat* cat1 = new Cat();
		Cat* cat2 = new Cat();

		std::cout << std::endl << "Before assignment:\n";
		std::cout << "cat1  idea: " << cat1->getIdea(99) << "\n";
		std::cout << "cat2  idea: " << cat2->getIdea(99) << "\n";
		std::cout << std::endl;

		*cat2 = *cat1;
		cat1->setIdea(99, "The value is updated");

		std::cout << "\nAfter assignment:\n";
		std::cout << "cat1  idea: " << cat1->getIdea(99) << "\n";
		std::cout << "cat2  idea: " << cat2->getIdea(99) << "\n";
		
		Dog c;
		Dog d;

		Dog* a = &c;
		Dog* b = &d;

		std::cout << "Before ideas:\n";
		std::cout << "a  idea 10: " << a->getIdea(10) << "\n";
		std::cout << "b idea 10: " << b->getIdea(10) << "\n";

		a->setIdea(10, "Updated");

		std::cout << "\nAfter ideas:\n";
		std::cout << "a idea 10: " << a->getIdea(10) << "\n";
		std::cout << "b idea 10: " << b->getIdea(10) << "\n";


		std::cout << std::endl;

		delete dog1;
		delete cat1;
		delete cat2;
		delete dog2;
		
		i = -1;
		while (++i < size) 
			delete animals[i];
	}

    std::cout << "===========================================" << std::endl;

    return (0);
}
