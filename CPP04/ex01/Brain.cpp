/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 11:42:33 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/13 12:59:07 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

//1
Brain::Brain()
{
    std::cout << "[Brain]: Default constructor called" << std::endl;
    for (int i = 0; i < 100; i++)
        ideas[i] = "empty idea";
}

Brain::Brain(const Brain &other)
{
    std::cout << "[Brain]: copy constructor called" << std::endl;
    for (int i = 0; i < 100; i++)
        ideas[i] = other.ideas[i];
}

Brain &Brain::operator=(const Brain &other)
{
    std::cout << "[Brain]: copy assignment operator called" << std::endl;
    if (this != &other)
    {
        for (int i = 0; i < 100; i++)
            ideas[i] = other.ideas[i];
    }
    return (*this);
}

Brain::~Brain()
{
    std::cout << "[Brain]: destructor called" << std::endl;
}
