/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:47:15 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/08 12:32:40 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Harl.hpp"

int main()
{
	Harl harl;
	int i = 0;
	std::string str[4]= {"DEBUG","INFO","WARNING","ERROR"};
	std::cout << "---------------------------------------------------------\n\n";
    while(i < 4)
	{
		harl.complain(str[i++]);
		std::cout<< "\n";
	}
	harl.complain("FILE");
	std::cout << "\n---------------------------------------------------------\n";
	return (0);
}