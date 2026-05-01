NAME = Bureaucrat

SRC = main.cpp\
		Bureaucrat.cpp\
		AForm.cpp\
		PresidentialPardonForm.cpp\
		RobotomyRequestForm.cpp\
		ShrubberyCreationForm.cpp

 
CXX = c++

CXXFLAGS = -Wall -Wextra -Werror -std=c++98

OBJ = $(SRC:.cpp=.o)


all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)


AForm.o: AForm.cpp AForm.hpp Bureaucrat.hpp
Bureaucrat.o: Bureaucrat.cpp Bureaucrat.hpp AForm.hpp
main.o: main.cpp Bureaucrat.hpp AForm.hpp ShrubberyCreationForm.hpp \
 RobotomyRequestForm.hpp PresidentialPardonForm.hpp
PresidentialPardonForm.o: PresidentialPardonForm.cpp \
 PresidentialPardonForm.hpp AForm.hpp Bureaucrat.hpp
RobotomyRequestForm.o: RobotomyRequestForm.cpp RobotomyRequestForm.hpp \
 AForm.hpp Bureaucrat.hpp
ShrubberyCreationForm.o: ShrubberyCreationForm.cpp \
 ShrubberyCreationForm.hpp AForm.hpp Bureaucrat.hpp

clean:
	rm -f $(OBJ)

fclean: clean
	rm -rf $(NAME)
	rm -f *_shrubbery

re: fclean all

.PHONY: all clean fclean re