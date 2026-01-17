# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/09 15:42:24 by mez-zahi          #+#    #+#              #
#    Updated: 2026/01/17 10:01:32 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = EX00

FLAGS = c++ -Wall -Wextra -Werror -std=c++98

SRC = main.cpp

OBJ = $(SRC:.cpp=.o)

all : $(NAME)

$(NAME) : $(OBJ)	
	$(FLAGS)  $(OBJ) -o $(NAME)

%.o : %.cpp  Easyfind.hpp
	$(FLAGS) -c $< -o $@

clean :
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re:fclean  all
