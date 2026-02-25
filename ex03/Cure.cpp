/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 17:08:19 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/22 19:12:24 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"

Cure::Cure(void):AMateria()
{
	this->_type = "cure";
	std::cout << GREEN << "Cure" << RESET << " default constructor has been called." << std::endl;
}

Cure::Cure(std::string const &type):AMateria(type)
{
	std::cout << GREEN << "A Cure" << RESET << " has been created." << std::endl;
}

Cure::Cure(const Cure &src):AMateria(src)
{
	std::cout << "Copy constructor " GREEN << this->_type << RESET << " has been called." << std::endl;
}

Cure &Cure::operator=(const Cure &src)
{
	if (this == &src)
		return (*this);
	this->_type = src._type;
	std::cout << "Copy assignement " << GREEN << this->_type << RESET << " has been called." << RESET << std::endl;
	return (*this);
}

Cure::~Cure(void)
{
	std::cout << GREEN << "Cure" << RESET << " has been destroyed." << std::endl;
}

Cure *Cure::clone()const
{
	Cure	*cure = new Cure(*this);
	std::cout << GREEN << "A Cure material " << RESET << "has been cloned." << std::endl;
	return (cure);
}

void	Cure::use(ICharacter &target)
{
	std::cout << GREEN << "* heals " << target.getName() << "'s wounds *" << RESET << std::endl; }

