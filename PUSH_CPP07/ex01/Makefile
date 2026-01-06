# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/30 13:44:43 by mez-zahi          #+#    #+#              #
#    Updated: 2025/12/31 12:46:13 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = EX01

FLAGS = c++ -Wextra -Wall -Werror -std=c++98

SRC = main.cpp

OBJ=$(SRC:.cpp=.o)

all : $(NAME)

$(NAME) :$(OBJ)
	$(FLAGS) $(OBJ) -o $(NAME)

%.o:%.cpp iter.hpp
	$(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean:clean
	$(RM) $(NAME)

re:fclean all
