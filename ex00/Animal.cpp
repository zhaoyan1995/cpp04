/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 17:17:19 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/17 20:40:22 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include <string>

Animal::Animal(void):type("Default animal type")
{
	std::cout << "an Animal instance " << ORANGE << this->type << RESET <<  " has been created." << std::endl;
}

Animal::~Animal(void)
{
	std::cout << "Animal " << ORANGE << this->type << RESET << " has been destroyed." << std::endl;
}

Animal::Animal(std::string param):type(param)
{
	std::cout << "Animal " << ORANGE << this->type << RESET << " has been created." << std::endl;
}

Animal::Animal(const Animal &src):type(src.type)
{
	std::cout << "Animal " << ORANGE << this->type << RESET << " has been called" << std::endl;
}

Animal &Animal::operator=(const Animal &src)
{
	if (this == &src)
		return (*this);
	this->type = src.type;
	std::cout << "Copy assignment has been called." << std::endl;
	return (*this);
}

void	Animal::makeSound(void)const
{
	std::cout << "An unknown type animal makes sounds." << std::endl;
}

std::string Animal::getType(void)const
{
	return (this->type);
}
