/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                        :+:      :+:    :+:      */
/*                                                    +:+ +:+         +:+     */
/*   By: onotteau <onotteau@42lausanne.ch>            +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 18:35:35 by onotteau          #+#    #+#             */
/*   Updated: 2025/10/25 18:45:48 by onotteau         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */
#include "Harl.hpp"

void Harl::debug(void)
{
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!" << std::endl;
}

void Harl::info(void)
{
	std::cout << "I cannot believe adding extra bacon costs more money. You didn't put enough bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl;
}

void Harl::warning(void)
{
	std::cout << "I think I deserve to have some extra bacon for free. I've been coming for years, whereas you started working here just last month." << std::endl;
}

void Harl::error(void)
{
	std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

void Harl::complain(std::string level)
{
	void (Harl::*tb_ptr[4])(void);
	tb_ptr[0] = &Harl::debug;
	tb_ptr[1] = &Harl::info;
	tb_ptr[2] = &Harl::warning;
	tb_ptr[3] = &Harl::error;

	std::string tb_name[4];
	tb_name[0] = "DEBUG";
	tb_name[1] = "INFO";
	tb_name[2] = "WARNING";
	tb_name[3] = "ERROR";

	int	i;

	i = 0;
	while (i <= 3 && level != tb_name[i])
		i++;
	if (i < 4)
		(this->*tb_ptr[i])();
	else
		std::cout << "Level unknown" << std::endl;
}