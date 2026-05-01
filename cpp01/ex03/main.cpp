/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 14:24:39 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/07 21:17:25 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Weapon.hpp"
#include "HumanB.hpp"
#include "HumanA.hpp"

int main()
{
   	std::cout << "-----------------------------" << std::endl;
    {
		Weapon club("crude spiked club");
		HumanA bob("Bob", club);
		bob.attack();
		club.setType("some other type of club");
		bob.attack();
	}
   		std::cout << std::endl;
    {
		Weapon club("crude spiked club");
		HumanB jim("Jim");
		jim.setWeapon(club);
		jim.attack();
		club.setType("some other type of club");
		jim.attack();
	}
   	std::cout << std::endl;
    Weapon clubtwo("first club");
    HumanB karen("karen");
    karen.attack();
    karen.setWeapon(clubtwo);
    karen.attack();
    clubtwo.setType("some other type of club");
    karen.attack();
   	std::cout << "--------------------------" << std::endl;
    
    return (0);
}