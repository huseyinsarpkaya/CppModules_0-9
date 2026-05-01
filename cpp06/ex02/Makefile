NAME = identify

SRC = main.cpp\
	Base.cpp
 
CXX = c++

CXXFLAGS = -Wall -Wextra -Werror -std=c++98

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

Base.o: Base.cpp Base.hpp A.hpp B.hpp C.hpp
main.o: main.cpp Base.hpp A.hpp B.hpp C.hpp

clean:
	rm -f $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re