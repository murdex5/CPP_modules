NAME     = btc

CC       = g++

CFLAGS   = -Wall -Wextra -Werror -std=c++98

SRCS     = BitcoinExchange.cpp main.cpp 

OBJS     = $(SRCS:.cpp=.o)

HEADERS  = BitcoinExchange.hpp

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