/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 21:13:13 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/17 23:31:28 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(void):type("Default Wrong Animal")
{
	std::cout << "an Animal instance " << RED << this->type << RESET <<  " has been created." << std::endl;
}

WrongAnimal::~WrongAnimal(void)
{
	std::cout << "Animal " << RED << this->type << RESET << " has been destroyed." << std::endl;
}

WrongAnimal::WrongAnimal(std::string param):type(param)
{
	std::cout << "Animal " << RED << this->type << RESET << " has been created." << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &src):type(src.type)
{
	std::cout << "Animal " << RED << this->type << RESET << " has been called" << std::endl;	
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &src)
{
	if (this == &src)
		return (*this);
	this->type = src.type;
	std::cout << "Copy assignment has been called." << std::endl;
	return (*this);
}

void	WrongAnimal::makeSound(void)const
{
	std::cout << "An unknown type WrongAnimal makes sounds." << std::endl;
}

std::string WrongAnimal::getType(void)const
{
	return (this->type);
}

