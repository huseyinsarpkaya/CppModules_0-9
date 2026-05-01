NAME = FragTrap

SRC = main.cpp\
		ClapTrap.cpp\
		ScavTrap.cpp\
		FragTrap.cpp
 
CXX = c++

CXXFLAGS = -Wall -Wextra -Werror -std=c++98

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

ClapTrap.o: ClapTrap.cpp ClapTrap.hpp
FragTrap.o: FragTrap.cpp FragTrap.hpp ClapTrap.hpp
main.o: main.cpp ClapTrap.hpp ScavTrap.hpp FragTrap.hpp
ScavTrap.o: ScavTrap.cpp ScavTrap.hpp ClapTrap.hpp

clean:
	rm -f $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re