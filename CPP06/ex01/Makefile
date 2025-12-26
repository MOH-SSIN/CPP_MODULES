# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/22 12:08:02 by mez-zahi          #+#    #+#              #
#    Updated: 2025/12/22 12:17:20 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = reinterpret_cast

FLAGS = c++ -Wextra -Wall -Werror -std=c++98


SRC = Serializer.cpp main.cpp 

OBJ=$(SRC:.cpp=.o)

all:$(NAME)

$(NAME) : $(OBJ)
	$(FLAGS) $(OBJ) -o $(NAME)

%.o:%.cpp Serializer.hpp Data.hpp
	$(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean:clean
	$(RM) $(NAME)

re:fclean all
