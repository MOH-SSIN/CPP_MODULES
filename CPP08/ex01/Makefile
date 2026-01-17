# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/17 12:39:48 by mez-zahi          #+#    #+#              #
#    Updated: 2026/01/17 12:40:58 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = EX01

FLAGS = c++ -Wall -Wextra -Werror -std=c++98


SRC = main.cpp Span.cpp

OBJ = $(SRC:.cpp=.o)

all : $(NAME)

$(NAME) : $(OBJ)	
	$(FLAGS)  $(OBJ) -o $(NAME)

%.o : %.cpp Span.hpp
	$(FLAGS) -c $< -o $@
	
clean :
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re:fclean  all
