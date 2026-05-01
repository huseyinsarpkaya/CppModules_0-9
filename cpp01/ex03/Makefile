NAME = human

SRC = main.cpp\
		Weapon.cpp\
		HumanA.cpp\
		HumanB.cpp
 
CXX = c++

CXXFLAGS = -Wall -Wextra -Werror -std=c++98

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

main.o: main.cpp Weapon.hpp HumanA.hpp HumanB.hpp
HumanA.o: HumanA.cpp HumanA.hpp Weapon.hpp
HumanB.o: HumanB.cpp HumanB.hpp Weapon.hpp
Weapon.o: Weapon.cpp Weapon.hpp

clean:
	rm -f $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re