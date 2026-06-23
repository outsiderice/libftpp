NAME = libftpp.a

SRC = 

CFLAGS = -Wall -Werror -Wextra -std=c++20

BUILD_DIR = .build

CC = c++

all: $(NAME)

clean:

fclean:

re: fclean all

.PHONY: all, clean, flcean, re
.SILENT: 
