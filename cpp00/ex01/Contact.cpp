/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 18:25:38 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/06 11:58:54 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"
#include <iostream>
#include <iomanip>


std::string Contact::formatField(const std::string& str) 
{
    int len = 0;
	
    utfCtrl(str, -1, len);
    if (len > 10)
	{
        return (utfCtrl(str, 9, len) + ".");
    }
    return (std::string(10 - len, ' ') + str);
}


void Contact::setContact(const std::string& fn, const std::string& ln, const std::string& nn,
                         const std::string& pn, const std::string& ds)
{
    firstName = fn;
    lastName = ln;
    nickname = nn;
    phoneNumber = pn;
    darkestSecret = ds;
}


void Contact::displaySummary(int index) const 
{
    std::cout << std::right << std::setw(10) << index << "|"
              << formatField(firstName) << "|"
              << formatField(lastName) << "|"
              << formatField(nickname) << "|" << "\n";
}

void Contact::displayDetail() const 
{
	std::string str[] = {firstName,lastName,nickname,phoneNumber,darkestSecret};
	std::string nstr[] = {"First name:","Last name: ","Nickname:",
							"Phone number:","Darkest secret:" };
  
	int i = 0;
	while (i < 5)
	{
		std::cout << nstr[i];
		std::cout <<str[i] << std::endl;
		i++;
	}
}

