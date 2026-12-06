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
#include "sedisforlosers.hpp"
#include <iostream>
#include <string>
#include <fstream>
#include <sstream>

int	main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cerr << "number of arguments is not valid" << std::endl;
		return (2);
	}
	if (std::string(argv[2]).empty())
	{
		std::cerr << "s1 is empty" << std::endl;
		return (2);
	}
	std::ifstream file1(argv[1]);
	if (!file1)
	{
		std::cerr << "cannot open input file" << std::endl;
		return (2);
	}
	file1.peek();
	if (file1.bad())
	{
		std::cerr << "input file error" << std::endl;
		return (2);
	}
	std::string content;
	std::stringstream buffer;
	buffer << file1.rdbuf();
	content = buffer.str();
	std::string filename = argv[1];
	filename += ".replace";
	std::ofstream file2(filename.c_str());
	if (!file2)
	{
		std::cerr << "cannot open output file" << std::endl;
		return (2);
	}
	std::string result;
	result = find_and_replace(content, argv[2], argv[3]);
	file2 << result;
	return (0);
}