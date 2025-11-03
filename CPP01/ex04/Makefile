# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/01 13:01:27 by mez-zahi          #+#    #+#              #
#    Updated: 2025/11/02 15:44:08 by mez-zahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NNAE = SedIsForLosers

FLAGS = c++ -std=c++98 -Wall -Wextra -Werror

SRC = main.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NNAE)


$(NNAE): $(OBJ)
	$(FLAGS) $(OBJ) -o $(NNAE)


%.o: %.cpp
	$(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NNAE)

re : fclean all
