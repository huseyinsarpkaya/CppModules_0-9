/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 21:40:43 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/10 17:33:59 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream> 
#include "Fixed.hpp"

int main() 
{
	std::cout << "-----------------------------------\n" << std::endl;
	{
			
		Fixed  a;
		Fixed const	b( Fixed( 5.05f ) * Fixed( 2 ) );
		
		std::cout << a << std::endl;
		std::cout << ++a << std::endl;
		std::cout << a << std::endl;
		std::cout << a++ << std::endl;
		std::cout << a << std::endl;
		std::cout << b << std::endl;
		
		Fixed  c;
		Fixed const	d( Fixed( -5.05f ) * Fixed( 2 ) );
		
		std::cout << c << std::endl;
		std::cout << --c << std::endl;
		std::cout << c << std::endl;
		std::cout << c-- << std::endl;
		std::cout << c << std::endl;
		std::cout << d << std::endl;
	}
	std::cout << "\n-----------------------------------" << std::endl;

	{
		Fixed const a(200);
		Fixed const b(100);
		Fixed c(993);
		Fixed d(92);
		std::cout << Fixed::min( a, b ) << std::endl;
		std::cout << Fixed::max( a, b ) << std::endl;
		std::cout << Fixed::min( c, d ) << std::endl;
		std::cout << Fixed::max( c, d ) << std::endl;
	}
	std::cout << "\n-----------------------------------" << std::endl;
	{
	
		Fixed c(240);
		Fixed d(10);
				
		std::cout << (c - d) << std::endl;
		std::cout << (c + d) << std::endl;
		std::cout << (c / d) << std::endl;
		std::cout << (c * d) << std::endl;
		d = 2;
		
		operator<<(std::cout, c.operator-(d) )<< std::endl;
		operator<<(std::cout, c.operator+(d) )<< std::endl;
		operator<<(std::cout, c.operator/(d) )<< std::endl;
		operator<<(std::cout, c.operator*(d) )<< std::endl;
		
		Fixed a(10.23f);
		Fixed b(3.45f);
		std::cout << a.operator+(b) << std::endl;
		std::cout << a.operator-(b) << std::endl;
		std::cout << a.operator*(b) << std::endl;
		std::cout << a.operator/(b) << std::endl;
		std::cout << (a.toInt() * b.toInt()) << std::endl;
		std::cout << (a.toInt() / b.toInt()) << std::endl;
		
		b = 0;
		std::cout << a.operator/(b) << std::endl;
		
	}
	std::cout << "\n-----------------------------------" << std::endl;
	{
		Fixed a(2.04f);
		Fixed b(2.04f);

		std::cout << (a < b) << std::endl; 
		std::cout << (a > b) << std::endl; 
		std::cout << (a <= b) << std::endl; 
		std::cout << (a >= b) << std::endl; 
		std::cout << (a == b) << std::endl; 
		std::cout << (a != b) << std::endl;
		
	std::cout << "-----------------------------------" << std::endl;

		Fixed c(80);
		Fixed d(42);

		std::cout << (c < d) << std::endl; 
		std::cout << (c > d) << std::endl; 
		std::cout << (c <= d) << std::endl; 
		std::cout << (c >= d) << std::endl; 
		std::cout << (c == d) << std::endl; 
		std::cout << (c != d) << std::endl;
	}
	std::cout << "-----------------------------------" << std::endl;
	return (0);
}


