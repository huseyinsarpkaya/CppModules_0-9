/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 18:25:59 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/05 18:12:24 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <cstdlib>


PhoneBook::PhoneBook() : count(0), oldestIndex(0) {}

void PhoneBook::addContact(const Contact& c) 
{
	contacts[oldestIndex] = c;
	oldestIndex = (oldestIndex + 1) % 8;
	if (count < 8)
		count++;
}

int PhoneBook::displayContacts() const 
{
	if (count == 0) 
	{
		std::cout << "Phonebook empty.\n";
		return(1);
	}

		spaceCtrl("Index", 10);
		spaceCtrl("First Name", 10);
		spaceCtrl("Last Name", 10);
		spaceCtrl("Nickname", 10);
		std::cout << "\n";

	for (int i = 0; i < count; ++i) 
	{
		contacts[i].displaySummary(i);
	}
	return (0);
	
}

void PhoneBook::showContactDetail(int index) const 
{
	if (index < 0 || index >= count) 
	{
		std::cerr << "Invalid index.\n";
		return;
	}
    contacts[index].displayDetail();
    
};

std::string PhoneBook::promptNonEmpty(const std::string& prompt) 
{
    std::string input;
    while (true) 
	{
        std::cout << prompt;
        if (!std::getline(std::cin, input))
           exit(print(MSG));
		if(isValidStr(input))
			return (input);
        std::cerr << "Field cannot be empty.\n";
    }
    return (input);
}
std::string PhoneBook::promptPhoneNumber(const std::string& prompt) 
{
    std::string input;

    while (1) 
	{
        std::cout << prompt;
        if (!std::getline(std::cin, input))
            exit(print(MSG));
		
        if (input.empty()) 
		{
            std::cerr << "Phone number cannot be empty.\n";
            continue;
        }
        if (!isNumber(input)) 
		{
            std::cerr << "Phone number must contain digits only.\n";
            continue;
        }
        break;
    }
    return (input);
}