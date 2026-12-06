/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                        :+:      :+:    :+:      */
/*                                                    +:+ +:+         +:+     */
/*   By: onotteau <onotteau@42lausanne.ch>            +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 18:35:35 by onotteau          #+#    #+#             */
/*   Updated: 2025/10/25 18:45:48 by onotteau         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include <string>

int	main(void)
{
	std::string	string;
	std::string* stringPTR;
	std::string& stringREF = string;

	string = "HI THIS IS BRAIN";
	stringPTR = &string;
	std::cout << "memory address string : " << &string << std::endl;
	std::cout << "memory address stringPTR : " << stringPTR << std::endl;
	std::cout << "memory address stringREF : " << &stringREF << std::endl;

	std::cout << "value string : " << string << std::endl;
	std::cout << "value stringPTR : " << *stringPTR << std::endl;
	std::cout << "value stringREF : " << stringREF << std::endl;
}
