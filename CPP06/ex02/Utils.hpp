/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Utils.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 12:50:49 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/22 13:15:38 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_HPP
#define UTILS_HPP

#include <iostream>

#include "Base.hpp"
#include "C.hpp"
#include "A.hpp"
#include "B.hpp"

//1
Base *generate(void);

//2
void identify(Base *p);

//3
void identify(Base& p);

#endif