/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 18:55:13 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/17 18:55:14 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef WRONGCAT_HPP
#define WRONGCAT_HPP
#include "WrongAnimal.hpp"

class WrongCat :public WrongAnimal
{
	public:
		WrongCat();
		WrongCat(const WrongCat& other); 
		WrongCat& operator=(const WrongCat& other);
		void makeSound(void)const;
		~WrongCat();
};

#endif