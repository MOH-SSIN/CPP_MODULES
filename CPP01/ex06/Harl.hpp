/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 19:10:12 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/02 19:32:40 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARl_HPP
#define HARl_HPP

#include <iostream>
#include <string>

class   Harl
{
	private:
		void printDebug(void);
    	void printInfo(void);
    	void printError(void);
    	void printWarning(void);

	public :
		void complain(std::string level);
};

#endif