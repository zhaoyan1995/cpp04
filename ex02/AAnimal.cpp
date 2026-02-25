/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 17:17:19 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/22 20:19:01 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include <string>

AAnimal::AAnimal(void):type("Default animal type")
{
	std::cout << "an AAnimal instance " << ORANGE << this->type << RESET <<  " has been created." << std::endl;
}

AAnimal::~AAnimal(void)
{
	std::cout << "AAnimal " << ORANGE << this->type << RESET << " has been destroyed." << std::endl;
}

AAnimal::AAnimal(std::string param):type(param)
{
	std::cout << "AAnimal " << ORANGE << this->type << RESET << " has been created." << std::endl;
}

AAnimal::AAnimal(const AAnimal &src):type(src.type)
{
	std::cout << "AAnimal " << ORANGE << this->type << RESET << " has been called" << std::endl;
}

AAnimal &AAnimal::operator=(const AAnimal &src)
{
	if (this == &src)
		return (*this);
	this->type = src.type;
	std::cout << "Copy assignment has been called." << std::endl;
	return (*this);
}

std::string AAnimal::getType(void)const
{
	return (this->type);
}
