/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                      :+:      :+:    :+:      */
/*                                                    +:+ +:+         +:+     */
/*   By: onotteau <onotteau@42lausanne.ch>            +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 18:35:35 by onotteau          #+#    #+#             */
/*   Updated: 2025/10/25 18:45:48 by onotteau         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */
#include "HumanB.hpp"
 
 HumanB::HumanB(std::string nameH)
        :name(nameH), ptr_weapon(NULL)
 {
 }

void    HumanB::setWeapon(Weapon &weapon)
{
    ptr_weapon = &weapon;
}
 
void    HumanB::attack(void)
{
    if (ptr_weapon != NULL)
        std::cout << name <<" attacks with their "<< ptr_weapon->getType() <<std::endl;
	else
		std::cout << name <<" Jim has no weapon" <<std::endl;
}
