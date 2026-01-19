
NAME = EX02

FLAGS = c++ -Wall -Wextra -Werror -std=c++98

SRC = main.cpp  

OBJ = $(SRC:.cpp=.o)

all : $(NAME)

$(NAME) : $(OBJ)
	$(FLAGS)  $(OBJ) -o $(NAME)

%.o : %.cpp MutantStack.hpp
	$(FLAGS) -c $< -o $@

clean :
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re:fclean  all



