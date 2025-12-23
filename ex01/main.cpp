/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aslan <aslan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 19:50:04 by aslan             #+#    #+#             */
/*   Updated: 2025/11/08 19:50:59 by aslan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main() {
    std::cout << "=== Single Object Tests ===" << std::endl;
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    j->makeSound();
    i->makeSound();

    delete j;
    delete i;

    std::cout << "\n=== Array of Animals ===" << std::endl;
    const int SIZE = 10;
    Animal* animals[SIZE];

    for (int k = 0; k < SIZE; k++) {
        if (k < SIZE / 2)
            animals[k] = new Dog();
        else
            animals[k] = new Cat();
    }

    for (int k = 0; k < SIZE; k++)
        animals[k]->makeSound();

    for (int k = 0; k < SIZE; k++)
        delete animals[k];

    std::cout << "\n=== Deep Copy Test ===" << std::endl;
    Dog basic;
    basic.setIdea(0, "Chase the ball!");
    basic.showIdea(0);

    Dog copy = basic;
    copy.showIdea(0);

    std::cout << "Changing copy's idea..." << std::endl;
    copy.setIdea(0, "Sleep all day");
    basic.showIdea(0);
    copy.showIdea(0);

    return 0;
}
