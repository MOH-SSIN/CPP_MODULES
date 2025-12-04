# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/21 22:32:43 by mez-zahi          #+#    #+#              #
#    Updated: 2025/11/21 23:36:03 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = ClapTrap

FLAGE = c++  -Wextra -Wall -Werror -std=c++98 

SRC = main.cpp ClapTrap.cpp 

OBJ = $(SRC:.cpp=.o)

all :$(NAME)


$(NAME) :$(OBJ)
	$(FLAGE) $(OBJ) -o $(NAME)

%.o :%.cpp ClapTrap.hpp 
	$(FLAGE) -c $< -o $@

clean :	
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all 
