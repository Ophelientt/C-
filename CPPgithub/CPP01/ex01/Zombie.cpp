/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombie.hpp                                      :+:      :+:    :+:      */
/*                                                    +:+ +:+         +:+     */
/*   By: onotteau <onotteau@42lausanne.ch>            +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 18:35:35 by onotteau          #+#    #+#             */
/*   Updated: 2025/10/25 18:45:48 by onotteau         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */
#include "Zombie.hpp"

Zombie::Zombie()
{

}

Zombie::Zombie(std::string nameValue)
{
    name = nameValue;
}

Zombie::~Zombie()
{
    std::cout<<name<<" was destroyed"<<std::endl;
}

void Zombie::setName(std::string nameValue)
{
    name = nameValue;
}

void Zombie::announce(void)
{
    std::cout <<name<<": BraiiiiiiinnnzzzZ..."<<std::endl;
}