/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:47:24 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/07 21:36:51 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Harl.hpp"


struct LevelFunction 
{
	const char* level;
	void (Harl::*func)();
};

void Harl::debug()
{
	std::cout << "[debug]:    " << DEBUG << std::endl;
}
void Harl::info()
{
	std::cout << "[info]:     " << INFO << std::endl;
}
void Harl::warning()
{
	std::cout << "[warning]:  I think I deserve to have some extra bacon for free." <<
		"I’ve been coming for years, whereas you started working here just last month.\n";
}
void Harl::error()
{
	std::cout << "[error]:    This is unacceptable! I want to speak to the manager now.\n";
}


void Harl::complain(std::string level) 
{
	static LevelFunction levFunc[4];
	levFunc[0].level = "DEBUG";
	levFunc[1].level = "INFO";
	levFunc[2].level = "WARNING";
	levFunc[3].level = "ERROR";
	levFunc[0].func = &Harl::debug;
	levFunc[1].func = &Harl::info;
	levFunc[2].func = &Harl::warning;
	levFunc[3].func = &Harl::error;

	int i = 0;
	while (i < 4)
	{
		if (level == levFunc[i].level) 
		{
			(this->*levFunc[i].func)();
			return;
		}
		i++;
	}
	std::cout << "Unknown complaint level." << std::endl;
}
