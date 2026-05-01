/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 14:11:58 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/08 09:43:31 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

void printMessage(const std::string& str, const std::string* ptr, const std::string& ref)
{
    std::cout << "-------------- Memory Addresses --------------\n";
    std::cout << "Address of original string:  " << &str << std::endl;
    std::cout << "Address held by pointer:     " << ptr << std::endl;
    std::cout << "Address of reference:        " << &ref << std::endl << std::endl;

    std::cout << "---------------- String Values ---------------\n";
    std::cout << "Original string value:       " << str << std::endl;
    std::cout << "Value via pointer:           " << *ptr << std::endl;
    std::cout << "Value via reference:         " << ref << std::endl;

}

int main()
{
    std::string str = "HI THIS IS BRAIN";

    std::string* ptr = &str;
    std::string& ref = str;
	
    printMessage(str,ptr,ref);
	
    return (0);
}
