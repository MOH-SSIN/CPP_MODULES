# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/31 15:16:06 by mez-zahi          #+#    #+#              #
#    Updated: 2025/11/01 12:14:28 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = WEAPON

FLAGS=c++ -Wall -Wextra  -Werror -std=c++98

SRC=main.cpp  Weapon.cpp HumanA.cpp  HumanB.cpp


OBJ=$(SRC:.cpp=.o)

all : $(NAME)

$(NAME): $(OBJ)
	$(FLAGS) $(OBJ) -o $(NAME)

%.o : %.cpp HumanB.hpp HumanA.hpp Weapon.hpp
	$(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)


fclean :clean
	$(RM) $(NAME)


re: fclean all
