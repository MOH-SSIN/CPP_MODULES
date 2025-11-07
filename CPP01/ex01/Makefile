# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/31 12:18:20 by mez-zahi          #+#    #+#              #
#    Updated: 2025/11/06 17:13:29 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME=Zombie

FLAGS=c++ -Wall -Wextra  -Werror -std=c++98

SRC=main.cpp Zombie.cpp  ZombieHorde.cpp


OBJ=$(SRC:.cpp=.o)

all : $(NAME)

$(NAME): $(OBJ)
	$(FLAGS) $(OBJ) -o $(NAME)

%.o : %.cpp Zombie.hpp 
	$(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)


fclean :clean
	$(RM) $(NAME)


re: fclean all 