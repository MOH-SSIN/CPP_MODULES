/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 16:28:30 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/02 19:14:32 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARl_HPP
#define HARl_HPP

#include <iostream>
#include <string>

class   Harl
{
	private:
		void debug(void);
    	void info(void);
    	void error(void);
    	void warning(void);

	public :
		void complain(std::string level);
};

#endif
