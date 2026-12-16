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
#include "Zombie.hpp"

int main()
{
	int	index = 0;
	int nb_zb = 6;

	Zombie	*lst_Z = zombieHorde(nb_zb, "Bob");
	while (index < nb_zb)
	{
		lst_Z[index].announce();
		index++;
	}
	delete[] lst_Z;
	return (0);
}