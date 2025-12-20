# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/20 17:01:02 by mez-zahi          #+#    #+#              #
#    Updated: 2025/12/20 17:41:33 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = Ex00 #conver

FLAGS = c++ -Wextra -Wall -Werror -std=c++98

SRC = ScalarConverter.cpp main.cpp 

OBJ=$(SRC:.cpp=.o)

all:$(NAME)

$(NAME) : $(OBJ)
	$(FLAGS) $(OBJ) -o $(NAME)

%.o:%.cpp ScalarConverter.hpp
	$(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean:clean
	$(RM) $(NAME)

re:fclean all
