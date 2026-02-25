/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 15:45:59 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/22 19:12:15 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

Ice::Ice(void):AMateria()
{
	this->_type = "ice";
	std::cout << CYAN << "Ice " << RESET << "default constructor has been called." << std::endl;
}

Ice::Ice(std::string const &type):AMateria(type)
{
	std::cout << CYAN << "An Ice" << RESET << " has been created." << std::endl;
}

Ice::Ice(const Ice &src):AMateria(src)
{
	std::cout << "Copy constructor" << CYAN << " Ice" << RESET << " has been called."  << std::endl;
}

Ice &Ice::operator=(const Ice &src)
{
	if (this == &src)
		return (*this);
	this->_type = src._type;
	std::cout << "Copy assignement " << CYAN  << this->_type << " has been called." << RESET << std::endl;
	return (*this);
}

Ice::~Ice(void)
{
	std::cout << CYAN << "Ice" << RESET << " has been destroyed." << std::endl;
}

Ice *Ice::clone()const
{
	Ice *ice = new Ice(*this);
	std::cout << CYAN << "An ice " << RESET << "material has been cloned." << std::endl;
	return (ice);
}

void	Ice::use(ICharacter &target)
{
	std::cout << CYAN << "* shoots an ice bolt at " << target.getName() << " *" << RESET << std::endl;
}
