NAME = weapon
CXX = c++
CXXFLAGS = -Wall -Werror -Wextra -std=c++98

SRCS = Weapon.cpp HumanA.cpp HumanB.cpp main.cpp \

OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(NAME): $(OBJS)
		$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re