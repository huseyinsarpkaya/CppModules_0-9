/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 18:25:51 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/06 12:17:02 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

#include <string>

class Contact
{
	private:
		std::string firstName, lastName, nickname, phoneNumber, darkestSecret;
		static std::string formatField(const std::string& str);
		
	public:
	
    	void setContact(const std::string& fn, const std::string& ln, const std::string& nn,
			const std::string& pn, const std::string& ds);
		void displaySummary(int index) const;
		void displayDetail() const;
};

std::string utfCtrl(const std::string& str, int maxChars, int& CharCount);

#endif
