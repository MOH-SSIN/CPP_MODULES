# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/23 22:13:54 by mez-zahi          #+#    #+#              #
#    Updated: 2025/11/23 22:13:55 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

FLAGE=c++  -Wextra -Wall -Werror -std=c++98 

NAME=DiamondTrap

SRC=main.cpp ClapTrap.cpp ScavTrap.cpp DiamondTrap.cpp FragTrap.cpp

OBJ=$(SRC:.cpp=.o)

all :$(NAME)


$(NAME) :$(OBJ)
	$(FLAGE) $(OBJ) -o $(NAME)

%.o :%.cpp ClapTrap.hpp ScavTrap.hpp DiamondTrap.hpp FragTrap.hpp 
	$(FLAGE) -c $< -o $@

clean :	
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all
