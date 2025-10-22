# Nom de l'exécutable
NAME = phonebook

# Compilateur et flags
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

# Fichiers sources
SRCS = main.cpp PhoneBook.cpp Contact.cpp

# Fichiers objets
OBJS = $(SRCS:.cpp=.o)

# Règle par défaut
all: $(NAME)

# Compiler l'exécutable
$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)

# Compiler les fichiers .cpp en .o
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Supprimer les fichiers objets et l'exécutable
clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

# Recompiler tout
re: fclean all

.PHONY: all clean fclean re
