/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 19:04:10 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/18 16:30:48 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog(void):Animal()
{
	this->type = "Dog";
	std::cout << "an instance " << GREEN << this->type << RESET  << " has been created." << std::endl;
}

Dog::~Dog(void)
{
	std::cout << "an instance " << GREEN << this->type << RESET << " has been destroyed." << std::endl;
}

Dog::Dog(std::string param):Animal(param)
{
	std::cout << "an instance " << GREEN << this->type << RESET << " has been created." << std::endl;
}

Dog::Dog(const Dog &src):Animal(src)
{
	std::cout << "Copy constructeur Dog" << " has been created." << std::endl;
}

Dog	&Dog::operator=(const Dog &src)
{
	if (this == &src)
		return (*this);
	this->type = src.type;
	std::cout << "Copy assignment Dog has been called." << std::endl;
	return (*this);
}

void	Dog::makeSound(void)const
{
	std::cout << GREEN << this->type << " said: " << "Wof Wof Wof!" << RESET << std::endl;
}
