/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 12:41:24 by mez-zahi          #+#    #+#             */
/*   Updated: 2026/01/17 16:19:30 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

//1
Span::Span() : _maxSize(0) {};

Span::Span(const Span &other) : _maxSize(other._maxSize) , _numbers(other._numbers) {};

Span& Span::operator=(const Span &other)
{
    if (this != &other)
    {
        _numbers = other._numbers;
        _maxSize = other._maxSize;
    }
    return (*this);
}

Span::~Span() {}

//2
Span::Span(unsigned int N) : _maxSize(N) {} ;

//3
void Span::addNumber(int num)
{
    if (_numbers.size() >= _maxSize)
        throw (std::out_of_range("Span is full"));
    _numbers.push_back(num);
}

//4
int Span::shortestSpan()
{
    // if (_maxSize < 2)
    if (_numbers.size() < 2)
        throw std::logic_error("Not enough numbers to find a span");

    std::vector<int> sorted(_numbers);
    int minSpan;
    int span;

    std::sort(sorted.begin(), sorted.end());
    std::vector<int>::iterator it = sorted.begin();
    
    minSpan = *(it + 1) - *it;
    it++;
    for ( ; it != sorted.end() - 1 ; ++it)
    {
        span = *(it + 1) - (*it);
        if (minSpan > span)
            minSpan = span;
    }
    return (minSpan);
}

int Span::longestSpan()
{
    // if (_maxSize < 2)
    if (_numbers.size() < 2)
        throw std::logic_error("Not enough numbers to find a span");

    int minNum = *std::min_element(_numbers.begin(), _numbers.end());
    int maxNum = *std::max_element(_numbers.begin(), _numbers.end());

    return (maxNum - minNum);
}