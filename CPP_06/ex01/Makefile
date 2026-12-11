NAME = serialize

CC = g++

CFLAGS = -Wall -Wextra -Werror -std=c++98

INCLUDES = ./Serializer.hpp \
			./Data.hpp

SRCS = ./Serializer.cpp \
		./main.cpp

OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@


$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(INCLUDES) $(OBJS) -o $(NAME)

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)
	
re: fclean all