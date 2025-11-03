# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/31 10:52:47 by mez-zahi          #+#    #+#              #
#    Updated: 2025/10/31 11:10:43 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME=Zombie

FLAGS= c++ -Wall -Wextra  -Werror -std=c++98

SRC=main.cpp Zombie.cpp  randomChump.cpp newZombie.cpp 

HEADERS=Zombie.hpp

OBJ=$(SRC:.cpp=.o)

all : $(NAME)

$(NAME): $(OBJ)
	$(FLAGS) $(OBJ) -o $(NAME)

%.o : %.cpp  $(HEADERS)
	$(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)


fclean :clean
	$(RM) $(NAME)

re: fclean all 
