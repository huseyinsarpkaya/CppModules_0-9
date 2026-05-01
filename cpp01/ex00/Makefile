NAME = zombie

SRC = Zombie.cpp main.cpp newZombie.cpp randomChump.cpp

CXX = c++

CXXFLAGS = -Wall -Wextra -Werror -std=c++98

OBJ = $(SRC:.cpp=.o)

HEADER = Zombie.hpp

all: $(NAME)

$(NAME): $(OBJ) $(HEADER)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

main.o: main.cpp Zombie.hpp
newZombie.o: newZombie.cpp Zombie.hpp
randomChump.o: randomChump.cpp Zombie.hpp
Zombie.o: Zombie.cpp Zombie.hpp

clean:
	rm -f $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
