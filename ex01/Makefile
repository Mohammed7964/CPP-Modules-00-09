NAME = Iter
CC = c++
RM = rm -f
# CXXFLAGS hiya li kansta3mlo 3adatan l C++ f blasset CPPFLAGS (li kat3ni C PreProcessor)
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
SOURCES = main.cpp
# Hna redbal: khassha tkon b minuscule ila kan l'fichier b minuscule
INCLUDES = iter.hpp

OBJ = $(SOURCES:.cpp=.opp)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CXXFLAGS) $(OBJ) -o $@

%.opp: %.cpp $(INCLUDES)
	$(CC) $(CXXFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all