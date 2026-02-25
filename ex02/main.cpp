/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 19:13:43 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/19 22:37:17 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include <new>

int	main(void)
{
	std::cout << CYAN << "======TEST 1 Virtual destructeur test ======" << RESET << std::endl;
	AAnimal **animal = new AAnimal*[4];
	int	i;
	std::string idea;

	animal[0] = new Dog();
	animal[1] = new Dog();
	animal[2] = new Cat();
	animal[3] = new Cat();
	
	for (i = 0; i < 4; i++)
	{
		delete animal[i];
	}

	delete [] animal;
	std::cout << CYAN << "======TEST 1 Virtual destructeur test ======" << RESET << std::endl;

	std::cout << CYAN << "\n======TEST 2 Dog Deep copy test ======" << RESET << std::endl;
	Dog original;
	Dog copy = original;
	Dog assign;

	for (i = 0; i < 100; i++)
	{
		copy.setIdea(i, "I like bones!");
	}
	
	assign = original;

	i = 0;	
	std::cout << " The idea N# " << i << " of Dog original is "  << ORANGE << original.getIdea(i) << "." << RESET << std::endl;
	i = 99;	
	std::cout << " The idea N# " << i << " of Dog original is "  << ORANGE << original.getIdea(i) << "." << RESET << std::endl;

	i = 0;
	std::cout << " The idea N# " << i << " of Dog copy is "  << RED <<  copy.getIdea(i) << "." << RESET << std::endl;
	i = 99;
	std::cout << " The idea N# " << i << " of Dog copy is "  << RED <<  copy.getIdea(i) << "." << RESET << std::endl;

	i = 0;
	std::cout << " The idea N# " << i << " of Dog assign is "  << ORANGE <<  assign.getIdea(i) << "." << RESET << std::endl;
	i = 99;
	std::cout << " The idea N# " << i << " of Dog assign is "  << ORANGE <<  assign.getIdea(i) << "." << RESET << std::endl;

	std::cout << "Dog original brain adress is " << YELLOW << original.getBrainAdress()  << RESET << std::endl;
	std::cout << "Dog copy brain adress is " << GREEN << copy.getBrainAdress() << RESET << std::endl;
	std::cout << "Dog assign brain adress is " << YELLOW << assign.getBrainAdress()  << RESET << std::endl;

	std::cout << CYAN << "======TEST 2 Dog Deep copy test ======" << RESET << std::endl;

	std::cout << CYAN << "\n======TEST 3 Cat Deep copy test ======" << RESET << std::endl;
	Cat catOrg;
	Cat catCopy = catOrg;
	Cat catAssign;

	for (i = 0; i < 100; i++)
	{
		catCopy.setIdea(i, "I like fish cans!");
	}

	catAssign = catOrg;

	i = 0;
	std::cout << " The idea N# " << i << " of Cat original is "  << ORANGE << catOrg.getIdea(i) << "." << RESET << std::endl;
	i = 99;
	std::cout << " The idea N# " << i << " of Cat original is "  << ORANGE << catOrg.getIdea(i) << "." << RESET << std::endl;

	i = 0;
	std::cout << " The idea N# " << i << " of Cat copy is "  << RED <<  catCopy.getIdea(i) << "." << RESET << std::endl;
	i = 99;	
	std::cout << " The idea N# " << i << " of Cat copy is "  << RED <<  catCopy.getIdea(i) << "." << RESET << std::endl;

	i = 0;
	std::cout << " The idea N# " << i << " of Cat assign is "  << ORANGE <<  catAssign.getIdea(i) << "." << RESET << std::endl;
	i = 99;	
	std::cout << " The idea N# " << i << " of Cat assign is "  << ORANGE <<  catAssign.getIdea(i) << "." << RESET << std::endl;

	std::cout << "catOrg brain adress is " << YELLOW << catOrg.getBrainAdress()  << RESET << std::endl;
	std::cout << "catCopy brain adress is " << GREEN << catCopy.getBrainAdress() << RESET << std::endl;
	std::cout << "catAssign brain adress is " << YELLOW << catAssign.getBrainAdress()  << RESET << std::endl;

	std::cout << CYAN << "======TEST 3 Cat Deep copy test ======" << RESET << std::endl;
	
	std::cout << CYAN << "\n======TEST 4 Non instanciation AAnimal test ======" << RESET << std::endl;

	//AAnimal	*aanimal = new AAnimal();

	std::cout << CYAN << "\n======TEST 4 Non instanciation AAnimal test ======" << RESET << std::endl;

	return (0);
}
