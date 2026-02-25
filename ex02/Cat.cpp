/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 18:52:08 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/22 20:15:38 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Brain.hpp"

Cat::Cat(void):AAnimal()
{
	this->type = "Cat";
	this->_brain = new Brain();
	std::cout << "an instance " << CYAN << this->type << RESET << " has been created." << std::endl;
}

Cat::~Cat(void)
{
	delete this->_brain;
	std::cout << "an instance " << CYAN << this->type << RESET << " has been destroyed." << std::endl;
}

Cat::Cat(std::string param):AAnimal(param)
{
	this->_brain = new Brain();
	std::cout << "an instance " << CYAN << this->type << RESET << " has been created." << std::endl;
}

Cat::Cat(const Cat &src):AAnimal(src)
{
	if (src._brain)
		this->_brain = new Brain(*(src._brain));
	else
		this->_brain = new Brain();
	std::cout << "Copy constructeur Cat" << " has been called." << std::endl;
}

Cat	&Cat::operator=(const Cat &src)
{
	Brain	*tmp = NULL;

	if (this == &src)
		return (*this);
	std::cout << "Copy assignment Cat" << " has been called." << std::endl;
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

void	Cat::makeSound(void)const
{
	std::cout << CYAN << this->type << " said: "  << "Meow Meow Meow!" << RESET << std::endl;
}

void	Cat::setIdea(int i, std::string idea)
{
	return (this->_brain->setIdea(i, idea));
}

std::string Cat::getIdea(int i)const {
	return (this->_brain->getIdea(i));
}

void	*Cat::getBrainAdress(void)const
{
	return (this->_brain->getBrainAdress());
}
