NAME = zombie

SRC = Zombie.cpp\
		main.cpp\
		zombieHorde.cpp
 
CXX = c++

CXXFLAGS = -Wall -Wextra -Werror -std=c++98

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

main.o: main.cpp Zombie.hpp
Zombie.o: Zombie.cpp Zombie.hpp
zombieHorde.o: zombieHorde.cpp Zombie.hpp

clean:
	rm -f $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re