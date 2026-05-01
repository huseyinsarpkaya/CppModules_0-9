/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 01:02:49 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/14 14:54:13 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main() 
{
    std::cout << "===========================================\n" << std::endl;
	{
		ClapTrap def;
		ClapTrap rob("Robot");
		ClapTrap cp(rob);
		ClapTrap cT;
		cT = ClapTrap("charlie");
	
		std::cout << std::endl;

		def.attack("Enemy");
		rob.attack("Enemy");
		cT.attack("Enemy");
		
		std::cout << std::endl;

		def.takeDamage(3);
		rob.takeDamage(5);
		cT.takeDamage(15);

		std::cout << std::endl;

		def.beRepaired(2);
		rob.beRepaired(4);
		cT.beRepaired(4);
		
		std::cout << std::endl;

		ClapTrap cB("Bob");
		cB.takeDamage(10);
		cB.attack("Target");
		cB.beRepaired(5);
		
		std::cout << std::endl;

		ClapTrap cK("Karen");
		for (int i = 0; i < 11; ++i)
			cK.attack("Target");
		std::cout << std::endl;
	}
    std::cout << "===========================================\n" << std::endl;

    return (0);
}

