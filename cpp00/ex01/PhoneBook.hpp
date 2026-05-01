/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 18:26:01 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/06 11:20:09 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP
#include "Contact.hpp"

#define MSG "Exiting program..."

class PhoneBook 
{
	private:
		Contact contacts[8];
		int count;
		int oldestIndex;
		 
	public:
		PhoneBook();
		void addContact(const Contact& c);
		int displayContacts() const;
		void showContactDetail(int index) const;
		static std::string promptNonEmpty(const std::string& prompt); 
		static 	std::string promptPhoneNumber(const std::string& prompt);		
		
};

void spaceCtrl(const std::string& str, int width);
int print(std::string str);
bool isNumber(const std::string& str) ;
int isValidStr(const std::string &str);

#endif