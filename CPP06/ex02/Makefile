# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/22 12:36:27 by mez-zahi          #+#    #+#              #
#    Updated: 2025/12/22 13:26:20 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = dynamic_cast

FLAGS = c++ -Wextra -Wall -Werror -std=c++98

SRC = Base.cpp Utils.cpp main.cpp

HEADER = A.hpp B.hpp Base.hpp C.hpp Utils.hpp

OBJ = $(SRC:.cpp=.o)

all:$(NAME)

$(NAME) : $(OBJ)
	$(FLAGS) $(OBJ) -o $(NAME)

%.o:%.cpp $(HEADER)
	$(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean:clean
	$(RM) $(NAME)

re:fclean all
