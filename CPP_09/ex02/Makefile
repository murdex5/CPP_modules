NAME     = PmergeMe

CC       = g++

CFLAGS   = -Wall -Wextra -Werror -std=c++98

SRCS     = PmergeMe.cpp main.cpp 

OBJS     = $(SRCS:.cpp=.o)

HEADERS  = PmergeMe.hpp

all: $(NAME)

%.o: %.cpp $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re