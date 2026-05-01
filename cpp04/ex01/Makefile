NAME = Animal

SRC = main.cpp\
		Animal.cpp\
		Cat.cpp\
		Dog.cpp\
		WrongAnimal.cpp\
		WrongCat.cpp\
		Brain.cpp
 
CXX = c++

CXXFLAGS = -Wall -Wextra -Werror -std=c++98

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

Animal.o: Animal.cpp Animal.hpp
Brain.o: Brain.cpp Brain.hpp Animal.hpp
Cat.o: Cat.cpp Cat.hpp Animal.hpp Brain.hpp
Dog.o: Dog.cpp Dog.hpp Animal.hpp Brain.hpp
main.o: main.cpp Animal.hpp Cat.hpp Brain.hpp Dog.hpp WrongAnimal.hpp WrongCat.hpp
WrongAnimal.o: WrongAnimal.cpp WrongAnimal.hpp
WrongCat.o: WrongCat.cpp WrongCat.hpp WrongAnimal.hpp

clean:
	rm -f $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re