/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 12:41:30 by mez-zahi          #+#    #+#             */
/*   Updated: 2026/01/17 14:41:04 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP


#include <iostream>
#include <vector>

class Span
{
    private :
        unsigned int _maxSize;
        std::vector<int> _numbers;

    public :
        //1
        Span();
        Span(const Span &other);
        Span& operator=(const Span &other);
        ~Span();
    
        //2
        Span(unsigned int N);

        //3
        void addNumber(int num);

        //4
        int shortestSpan();
        int longestSpan();

        
};

#endif