/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 18:25:55 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/06 12:18:28 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "PhoneBook.hpp"
#include <cstdlib>

int print(std::string str)
{
	if (str == MSG)
		std::cerr << std::endl <<  str << std::endl;
	else
		std::cerr <<  str << std::endl;

	return (1);
}
std::string utfCtrl(const std::string& str, int maxChars, int& CharCount) 
{
    int Count = 0;
    size_t i = 0;
    size_t Pos = 0;

    while (i < str.size()) 
	{
        unsigned char c = static_cast<unsigned char>(str[i]);
        int charSize = (c <= 127) ? 1 :
                       (c <= 223) ? 2 :
                       (c <= 239) ? 3 :
                       (c <= 247) ? 4 : 1;

        if (i + charSize > str.size())
			break;

        if (maxChars >= 0 && Count == maxChars) 
		break;
		
        i += charSize;
        Count++;
        Pos = i;
    }
    CharCount = Count;
    return (str.substr(0, Pos));
}


int tCctrl(unsigned char c1, unsigned char c2)
{
	static unsigned char tC[12][2] = 
	{
		{0xC3, 0xA7},
		{0xC4, 0x9F},
		{0xC4, 0xB1},
		{0xC3, 0xB6},
		{0xC5, 0x9F},
		{0xC3, 0xBC},
		{0xC3, 0x87},
		{0xC4, 0x9E},
		{0xC4, 0xB0},
		{0xC3, 0x96},
		{0xC5, 0x9E},
		{0xC3, 0x9C}
	};

	for (int i = 0; i < 12; i++) 
	{
		if (tC[i][0] == c1 && tC[i][1] == c2)
			return (1);
	}
	return (0);
}
void spaceCtrl(const std::string& str, int width)
{
    int len = str.size();
	int i = 0;
	while(i < width - len)
	{
        std::cout << ' ';
		i++;
	}
    std::cout << str << "|";
}

bool isNumber(const std::string& str) 
{
    if (str.empty()) 
		return (false);
    for (size_t i = 0; i < str.size(); ++i) 
	{
        if (str[i] < '0' || str[i] > '9')
            return (false);
    }
    return (true);
}


int isValidChar(char str)
{
	unsigned char c = static_cast<unsigned char>(str);
	
    if (c >= 'a' && c <= 'z')
        return (1);

    if (c >= 'A' && c <= 'Z')
        return (1);

	 if (c >= '0' && c <= '9')
        return (1);

    if (c == 32 || c == 9)
        return (1);

    return (0);
}

int isValidStr(const std::string &str)
{
    size_t i = 0;

    while (str[i] && (str[i] == 32 || str[i] == 9))
        i++;

    if (i == str.size())
        return (0);

    while (i < str.size()) 
	{
        if (isValidChar(str[i])) 
		{
            i++;
            continue;
        }
        if (i + 1 < str.size() && tCctrl((unsigned char)str[i], (unsigned char)str[i + 1])) 
		{
            i += 2;
            continue;
        }
        return (0);
    }

    return (1);
}


void initContact(Contact &c)
{
	std::string fn = PhoneBook::promptNonEmpty("First name: ");
	std::string ln = PhoneBook::promptNonEmpty("Last name: ");
	std::string nn = PhoneBook::promptNonEmpty("Nickname: ");
	std::string pn = PhoneBook::promptPhoneNumber("Phone number: ");
	std::string ds = PhoneBook::promptNonEmpty("Darkest secret: ");
	c.setContact(fn, ln, nn, pn, ds);
	
}

int main()
{
    PhoneBook phonebook;
    std::string command;
	
    while (true) 
	{
        std::cout << "Enter command (ADD, SEARCH, EXIT): ";
        if (!std::getline(std::cin, command))
			return (print(MSG));
        if (command == "EXIT")
            exit(0);
       if (command == "ADD")
	   {
			Contact c;
			initContact(c);
			phonebook.addContact(c);
		}
        else if (command == "SEARCH") 
		{
            if (phonebook.displayContacts())
				continue;
            std::cout << "Enter index to view details: ";
            std::string idxStr;
            if (!std::getline(std::cin, idxStr))
			{
				return (print(MSG));
			}
             
			int idx = atoi(idxStr.c_str());
			if (!isNumber(idxStr)) 
			{
				std::cerr << "Invalid input. Please enter a number.\n";
				continue;
			}
			if (idx < 0 || idx >= 8) 
			{
				std::cerr << "Index out of range. Must be between 0 and 7.\n";
				continue;
			}
			phonebook.showContactDetail(idx);
        } 
        else
		{
            print("You have entered an invalid command");
        }
    }
    return (0);
}

