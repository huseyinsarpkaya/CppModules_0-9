NAME = converter

SRC = main.cpp\
	ScalarConverter.cpp\
	Parser.cpp
 
CXX = c++

CXXFLAGS = -Wall -Wextra -Werror -std=c++98

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

main.o: main.cpp ScalarConverter.hpp
Parser.o: Parser.cpp ScalarConverter.hpp
ScalarConverter.o: ScalarConverter.cpp ScalarConverter.hpp

clean:
	rm -f $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re