/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sedisforlosers.cpp                              :+:      :+:    :+:      */
/*                                                    +:+ +:+         +:+     */
/*   By: onotteau <onotteau@42lausanne.ch>            +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 18:35:35 by onotteau          #+#    #+#             */
/*   Updated: 2025/10/25 18:45:48 by onotteau         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include "sedisforlosers.hpp"

std::string find_and_replace(const std::string& content,
	const std::string& s1, const std::string& s2)
{
	size_t pos;
	size_t pos_s1;
	std::string	content_modif;

	pos = 0;
	while ((pos_s1 = content.find(s1, pos)) != std::string::npos)
	{
		content_modif += content.substr(pos, pos_s1 - pos);
		content_modif += s2;
		pos = pos_s1 + s1.length();
	}
	content_modif += content.substr(pos);
	return (content_modif);
}