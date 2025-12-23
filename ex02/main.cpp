/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aslan <aslan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 19:55:29 by aslan             #+#    #+#             */
/*   Updated: 2025/11/08 19:57:33 by aslan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main() {
    // ❌ Следующая строка теперь не скомпилируется:
    // AAnimal a;

    std::cout << "=== Abstract Class Test ===" << std::endl;

    const AAnimal* dog = new Dog();
    const AAnimal* cat = new Cat();

    dog->makeSound();
    cat->makeSound();

    delete dog;
    delete cat;

    std::cout << "\n=== Deep Copy Test ===" << std::endl;
    Dog basic;
    basic.setIdea(0, "Catch the ball");
    basic.showIdea(0);

    Dog copy = basic;
    copy.showIdea(0);

    copy.setIdea(0, "Sleep on the couch");
    std::cout << "After changing copy:" << std::endl;
    basic.showIdea(0);
    copy.showIdea(0);

    return 0;
}
