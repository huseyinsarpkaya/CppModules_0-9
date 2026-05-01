/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 04:09:50 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/19 07:16:35 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "================== Animals =================" << std::endl;
	{
		const Animal* animal = new Animal();
		const Animal* dog = new Dog();
		const Animal* cat = new Cat();
		const Animal *result[] = {animal,dog,cat};
	  
		for (int i = 0; i < 3 ; i++)
		{
			result[i]->makeSound(); 
			std::cout << result[i]->getType();
			std::cout << std::endl;
		}
		
		int i = -1;
		while(++i < 3)
			delete result[i];
		
		Dog rDog;
		Cat rCat;
		std::cout << std::endl;
		rDog.makeSound();
		rCat.makeSound();
		std::cout << std::endl;

		
		Cat copyCat = rCat;
		copyCat.makeSound();
		Dog copyDog;
		copyDog = rDog;
		copyDog.makeSound();

		Dog d;
    	Cat c;

		Animal* a = &d;
		Animal* b = &c;

		std::cout << std::endl;
		a->makeSound();
		b->makeSound();
		std::cout << std::endl;
		
		
	}

    std::cout << "\n============ Wrong Animals ==============" << std::endl;
	
    const WrongAnimal* WrA = new WrongAnimal();
    const WrongAnimal* wrongCatPtr = new WrongCat();
	std::cout << std::endl;
	WrA->makeSound();
    wrongCatPtr->makeSound();
    std::cout << wrongCatPtr->getType() << std::endl; 
	std::cout << std::endl;
	
    WrongCat wrongCat;
    wrongCat.makeSound();
    WrongCat copyWrongCat = wrongCat;
    copyWrongCat.makeSound();

    delete WrA;
    delete wrongCatPtr;
    return (0);
}
