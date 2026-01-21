/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 21:02:07 by mez-zahi          #+#    #+#             */
/*   Updated: 2026/01/21 18:04:53 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"

int main(void)
{
    std::cout << "==================== Test 1 ====================" << std::endl;
    MutantStack<int> mstack;
    mstack.push(5);
    mstack.push(17);
    std::cout << mstack.top() << std::endl;
    mstack.pop();
    std::cout << mstack.size() << std::endl;
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    //[...]
    mstack.push(0);
    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();
    ++it;
    --it;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
    std::stack<int> s(mstack);
    std::cout << "==================== Test 2 ====================" << std::endl;
    MutantStack<int, std::vector<int> > stack_2;
    stack_2.push(3);
    stack_2.push(18);
    std::cout << stack_2.top() << std::endl;
    std::cout << "==================== Test 3 ====================" << std::endl;
    std::stack<int, std::vector<int> > stack_3(stack_2);
    std::cout << stack_3.top() << std::endl;
    stack_3.pop();
    stack_3.push(19);
    std::cout << "==================== Test 4 ====================" << std::endl;
    std::stack<int, std::vector<int> > stack_4;
    stack_4 = stack_3;
    std::cout << stack_4.top() << std::endl;
    return (0);
}