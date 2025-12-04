# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/22 11:12:44 by mez-zahi          #+#    #+#              #
#    Updated: 2025/11/22 19:54:24 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = FragTrap

FLAGE = c++  -Wextra -Wall -Werror -std=c++98 

SRC = main.cpp  ClapTrap.cpp ScavTrap.cpp FragTrap.cpp

OBJ = $(SRC:.cpp=.o)

all :$(NAME)

$(NAME) :$(OBJ)
	$(FLAGE) $(OBJ) -o $(NAME)

%.o :%.cpp ClapTrap.hpp FragTrap.hpp ScavTrap.hpp
	$(FLAGE) -c $< -o $@

clean :	
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all 
