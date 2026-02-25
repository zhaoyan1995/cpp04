/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 23:26:44 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/22 18:45:59 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"
#include <iostream>

AMateria::AMateria(void):_type("Default material")
{
	std::cout << ORANGE << "AMateria " << RESET "default constructor has been called." << std::endl;
}

AMateria::AMateria(std::string const &type):_type(type)
{
	std::cout << ORANGE << "An AMateria instance " << this->_type << RESET " has been created." << std::endl;
}

AMateria::AMateria(const AMateria &src):_type(src._type)
{
	std::cout << "Copy constructor" << ORANGE << " AMateria "  << this->_type << RESET << " has been called." << std::endl;
}

AMateria &AMateria::operator=(const AMateria &src)
{
	if (this == &src)
		return (*this);
	this->_type = src._type;
	std::cout << "Copy assignement " << ORANGE << "AMateria" << this->_type << RESET << " has been called." << std::endl;
	return (*this);
}

AMateria::~AMateria(void)
{
	std::cout << ORANGE << "AMateria " << this->_type << RESET << " has been destroyed." << RESET << std::endl;
}

std::string const &AMateria::getType(void)const
{
	return (this->_type);
}

void	AMateria::use(ICharacter &target)
{
	std::cout << ORANGE << "AMateria " << this->_type << RESET << " targets " << target.getName() << "." << std::endl; }

