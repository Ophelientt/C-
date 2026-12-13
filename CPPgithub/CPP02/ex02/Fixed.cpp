/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                       :+:      :+:    :+:      */
/*                                                    +:+ +:+         +:+     */
/*   By: onotteau <onotteau@42lausanne.ch>            +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 18:35:35 by onotteau          #+#    #+#             */
/*   Updated: 2025/10/25 18:45:48 by onotteau         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */
#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed() : raw_value(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

Fixed& Fixed::operator=(const Fixed& other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (&other != this)
	{
		raw_value = other.raw_value;
	}
	return (*this);
}

Fixed::Fixed(const int n)
{
	std::cout << "Int constructor called" << std::endl;
	raw_value = n << nb_bits;
}

Fixed::Fixed(const float f)
{
	std::cout << "Float constructor called" << std::endl;
	raw_value = roundf((1 << nb_bits) * f);
}

Fixed::~Fixed()
{
    std::cout<<"Destructor called"<<std::endl;
}

int Fixed::getRawBits( void ) const
{
	std::cout<<"getRawBits member function called"<<std::endl;
	return (raw_value);
}

void Fixed::setRawBits( int const raw )
{
	std::cout<<"setRawBits member function called"<<std::endl;
	raw_value = raw;
}

float Fixed::toFloat( void ) const
{
	return (static_cast <float> (raw_value) / (1 << nb_bits));
}

int Fixed::toInt( void ) const
{
	return (raw_value >> nb_bits);
}

bool Fixed::operator>(const Fixed& other) const
{
	if (raw_value > other.raw_value)
		return (true);
	return (false);
}

bool Fixed::operator<(const Fixed& other) const
{
	if (raw_value < other.raw_value)
		return (true);
	return (false);
}

bool Fixed::operator>=(const Fixed& other) const
{
	if (raw_value >= other.raw_value)
		return (true);
	return (false);
}

bool Fixed::operator<=(const Fixed& other) const
{
	if (raw_value <= other.raw_value)
		return (true);
	return (false);
}

bool Fixed::operator==(const Fixed& other) const
{
	if (raw_value == other.raw_value)
		return (true);
	return (false);
}

bool Fixed::operator!=(const Fixed& other) const
{
	if (raw_value != other.raw_value)
		return (true);
	return (false);
}

Fixed Fixed::operator+(const Fixed& other) const
{
	return (Fixed(toFloat() + other.toFloat()));
}

Fixed Fixed::operator-(const Fixed& other) const
{
	return (Fixed(toFloat() - other.toFloat()));
}

Fixed Fixed::operator*(const Fixed& other) const
{
	return (Fixed(toFloat() * other.toFloat()));
}

Fixed Fixed::operator/(const Fixed& other) const
{
	return (Fixed(toFloat() / other.toFloat()));
}

Fixed& Fixed::operator++(void)
{
	raw_value = raw_value + 1;
	return (*this);
}

Fixed& Fixed::operator--(void)
{
	raw_value = raw_value - 1;
	return (*this);
}

Fixed Fixed::operator++(int)
{
	Fixed old = Fixed(*this);
	raw_value = raw_value + 1;
	return (old);
}

Fixed Fixed::operator--(int)
{
	Fixed old = Fixed(*this);
	raw_value = raw_value - 1;
	return (old);
}

Fixed& Fixed::min(Fixed& a, Fixed& b)
{
	if (a < b)
		return (a);
	return (b);
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
	if (a > b)
		return (a);
	return (b);
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
	if (a < b)
		return (a);
	return (b);
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
	if (a > b)
		return (a);
	return (b);
}
std::ostream& operator<<(std::ostream& out, const Fixed& fixed)
{
	out << fixed.toFloat();
	return (out);
}

