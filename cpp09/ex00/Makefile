NAME = btc

SRC = main.cpp\
		BitcoinExchange.cpp
 
CXX = c++

CXXFLAGS = -Wall -Wextra -Werror -std=c++98

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

BitcoinExchange.o: BitcoinExchange.cpp BitcoinExchange.hpp
main.o: main.cpp BitcoinExchange.hpp

clean:
	rm -f $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re