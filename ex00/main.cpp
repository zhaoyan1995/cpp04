/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 19:13:43 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/18 16:35:48 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Dog.hpp"
#include <new>

int	main(void)
{
	std::cout << "======TEST 1======" << std::endl;
	const Animal *meta = new Animal();
	std::cout << std::endl;
	const Animal *j = new Dog();
	const Animal *i = new Cat();

	std::cout << std::endl;
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound();
	j->makeSound();
	meta->makeSound();

	delete meta;
	delete j;
	delete i;
	std::cout << "======TEST 1======\n" << std::endl;

	std::cout << "======TEST 2======" << std::endl;
	const WrongAnimal *testAnimal = new WrongAnimal();
	std::cout << std::endl;	
	const WrongAnimal *k = new WrongCat();

	std::cout << std::endl;
	std::cout << testAnimal->getType() << " " << std::endl;
	std::cout << k->getType() << " " << std::endl;
	std::cout << RED << "testAnimal will make sounds below." << RESET << std::endl;
	testAnimal->makeSound();
	std::cout << RED << "Cat k will make sounds below." << RESET << std::endl;
	k->makeSound();
	std::cout << std::endl;

	delete testAnimal;
	delete k;
	std::cout << "======TEST 2======" << std::endl;	
	return (0);
}
