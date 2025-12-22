/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 12:50:44 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/22 13:42:46 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Utils.hpp"

//1
Base *generate(void)
{
    int r = std::rand() % 3;

    if (r == 0)
        return new A();
    else if (r == 1)
        return new B();
    else
        return new C();
}

//2
void identify(Base* p)
{
    if (dynamic_cast<A*>(p))
        std::cout << "A" << std::endl;
    else if (dynamic_cast<B*>(p))
        std::cout << "B" << std::endl;
    else if (dynamic_cast<C*>(p))
        std::cout << "C" << std::endl;
}

//3
void identify(Base &p)
{
    try
    {
        (void)dynamic_cast<A &>(p);
        std::cout << "The derived class is 'A'" << std::endl;
    }
    catch (...)
    {
        try
        {
            (void)dynamic_cast<B &>(p);
            std::cout << "The derived class is 'B'" << std::endl;
        }
        catch (...)
        {
            try
            {
                (void)dynamic_cast<C &>(p);
                std::cout << "The derived class is 'C'" << std::endl;
            }
            catch (...)
            {
                std::cout << "The derived is unknown" << std::endl;
            }
        }
    }
}
