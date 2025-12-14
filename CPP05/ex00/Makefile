# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/14 12:33:03 by mez-zahi          #+#    #+#              #
#    Updated: 2025/12/14 12:34:16 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = Ex00

FLAGS = c++ -Wextra -Wall -Werror -std=c++98

SRC = Bureaucrat.cpp main.cpp


OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME) : $(OBJ)
	$(FLAGS) $(OBJ) -o $(NAME)


%.o:%.cpp Bureaucrat.hpp
	$(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re : fclean all
