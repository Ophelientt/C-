/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                      :+:      :+:    :+:      */
/*                                                    +:+ +:+         +:+     */
/*   By: onotteau <onotteau@42lausanne.ch>            +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 18:35:35 by onotteau          #+#    #+#             */
/*   Updated: 2025/10/25 18:45:48 by onotteau         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */
#include "Weapon.hpp"
#include <string>

Weapon::Weapon(std::string weaponType)
		:type(weaponType)
{
}

const std::string& Weapon::getType(void)
{
    return (type);
}

void Weapon::setType(std::string newType)
{
    type = newType;
}