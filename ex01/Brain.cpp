/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 17:00:59 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/22 20:12:21 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain(void)
{
	for (int i = 0; i < 100; i++)
	{
		this->_ideas[i] = "Empty idea";
	}
	std::cout << "Default constructor Brain has been called." << std::endl;
}

Brain::~Brain(void)
{
	std::cout << "A Brain has been destroyed." << std::endl;
}

Brain::Brain(const Brain &src) 
{
	for (int i = 0; i < 100; i++)
	{
		this->_ideas[i] = src._ideas[i];
	}
	std::cout << "Copy constructeur Brain has been called." << std::endl;
}

Brain	&Brain::operator=(const Brain &src)
{
	if (this == &src)
		return (*this);
	for (int i = 0; i < 100; i++)
	{
		this->_ideas[i] = src._ideas[i];
	}
	std::cout << "Copy assignement Brain has been called." << std::endl;
	return (*this);
}

void	*Brain::getBrainAdress(void)const
{
	return ((void *)this);
}

void	Brain::setIdea(int i, std::string idea)
{
	if (i >= 0 && i < 100)
	{
		this->_ideas[i]	= idea;
	}
	else
		std::cerr << "The index i is out of range!" << std::endl;
}

std::string Brain::getIdea(int i)const
{
	if (i >= 0 && i < 100)
	{
		return (this->_ideas[i]);
	}
	else
	{
		std::cerr << "The index i is out of range!" << std::endl;
		return ("");
	}
}
