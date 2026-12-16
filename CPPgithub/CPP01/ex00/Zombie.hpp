/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombie.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: onotteau <marvin@42lausanne.ch>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 18:35:35 by onotteau          #+#    #+#             */
/*   Updated: 2025/10/25 18:45:48 by onotteau         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */
#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <string>
#include <iostream>

class Zombie
{
	private:
		std::string	Zname;
	public:
		Zombie(std::string name);
		void announce();
		~Zombie();
};
void randomChump(std::string name);
Zombie* newZombie(std::string name);

#endif