# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/02 16:28:35 by mez-zahi          #+#    #+#              #
#    Updated: 2025/11/02 18:23:22 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = harl

FLAGS = c++ -Wextra -Wall -Werror -std=c++98

SRC = main.cpp Harl.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)
	
$(NAME): $(OBJ)
	$(FLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp  Harl.hpp
	$(FLAGS) -c $< -o $@
clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
