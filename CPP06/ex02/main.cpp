/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 12:45:45 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/22 13:46:16 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Utils.hpp"

void f()
{
    system("leaks dynamic_cast");
}

int main()
{
    atexit(f);

    std::srand(std::time(0)); // ✅ UNE seule fois

    Base *p1 = generate();
    Base *p2 = generate();
    Base *p3 = generate();

    identify(p1);
    identify(p2);
    identify(p3);

    delete p1;
    delete p2;
    delete p3;

    std::cout << "\n<------>\n\n";

    Base* p11 = new C();
    Base* p22 = new A();
    Base* p33 = new B();

    identify(*p11);
    identify(*p22);
    identify(*p33);
    
    delete p11;
    delete p22;
    delete p33;

    return (0);
}