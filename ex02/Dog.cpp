/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 19:04:10 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/19 22:23:12 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog(void):AAnimal()
{
	this->type = "Dog";
	this->_brain = new Brain();
	std::cout << "an instance " << GREEN << this->type << RESET  << " has been created." << std::endl;
}

Dog::~Dog(void)
{
	delete this->_brain;
	std::cout << "an instance " << GREEN << this->type << RESET << " has been destroyed." << std::endl;
}

Dog::Dog(std::string param):AAnimal(param)
{
	this->_brain = new Brain();
	std::cout << "an instance " << GREEN << this->type << RESET << " has been created." << std::endl;
}

Dog::Dog(const Dog &src):AAnimal(src)
{
	if (src._brain)
		this->_brain = new Brain(*(src._brain));
	else
		this->_brain = new Brain();
	std::cout << "Copy constructeur Dog" << " has been created." << std::endl;
}

Dog	&Dog::operator=(const Dog &src)
{
	Brain	*tmp = NULL;

	if (this == &src)
		return (*this);
	std::cout << "Copy assignment Dog has been called." << std::endl;	
	if (src._brain)
		tmp = new Brain(*(src._brain));
	else
		tmp = new Brain();
	if (this->_brain)
		delete this->_brain;
	this->_brain = tmp;
	this->type = src.type;
	return (*this);
}

void	Dog::makeSound(void)const
{
	std::cout << GREEN << this->type << " said: " << "Wof Wof Wof!" << RESET << std::endl;
}

void	Dog::setIdea(int i, std::string idea)
{
	return (this->_brain->setIdea(i, idea));
}

std::string Dog::getIdea(int i)const
{
	return (this->_brain->getIdea(i));
}

void	*Dog::getBrainAdress(void)const
{
	return (this->_brain->getBrainAdress());
}
