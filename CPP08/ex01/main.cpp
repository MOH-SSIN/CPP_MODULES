/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 12:39:53 by mez-zahi          #+#    #+#             */
/*   Updated: 2026/01/17 19:52:17 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"


int main(void)
{
    try
    {
        std::cout << "---------------------Test 1-----------------------" << std::endl;
        Span sp(30);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);
        
        std::cout << "Shortest Span: " << sp.shortestSpan() << std::endl; // 2
        std::cout << "Longest Span: " << sp.longestSpan() << std::endl;   // 14

        std::vector<int> plage;
        for (size_t i = 0; i < 25; i++)
            plage.push_back(i);
        sp.addRange(plage.begin(), plage.end());
        std::cout << "Shortest Span: " << sp.shortestSpan() << std::endl; // 2
        std::cout << "Longest Span: " << sp.longestSpan() << std::endl;   // 14
        std::cout << "---------------------Test 2-----------------------" << std::endl;
        
        Span sp2(10000);
        for (int i = 0; i < 10000; i++)
            sp2.addNumber(i);
        std::cout << "Shortest Span: " << sp2.shortestSpan() << std::endl; // 1
        std::cout << "Longest Span: " << sp2.longestSpan() << std::endl;   // 9999
        
        std::cout << "---------------------Test 3-----------------------" << std::endl;

        Span sp3(5);
        sp3.addNumber(10);
        sp3.shortestSpan();
        sp2.longestSpan();
        
    }
    catch(const std::exception& e)
    {
        std::cout << "Error : " << e.what() << std::endl;
    }
    
    return (0);
}