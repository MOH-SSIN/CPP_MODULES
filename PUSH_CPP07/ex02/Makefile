# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/30 13:45:33 by mez-zahi          #+#    #+#              #
#    Updated: 2025/12/31 15:47:44 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = EX02

FLAGS = c++ -Wextra -Wall -Werror -std=c++98

SRC = main.cpp

OBJ=$(SRC:.cpp=.o)

all : $(NAME)

$(NAME) :$(OBJ)
	$(FLAGS) $(OBJ) -o $(NAME)

%.o:%.cpp Array.hpp
	$(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean:clean
	$(RM) $(NAME)

re:fclean all
