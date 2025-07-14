# Defining the name of the library
NAME	=	libft.a
# Defining the compiler and flags
CC	=	cc
CFLAGS	=	-Wall	-Werror	-Wextra
# Listing the source files
SRC =	ft_bzero.c ft_atoi.c ft_calloc.c ft_isalnum.c ft_isalpha.c \
		ft_isascii.c ft_isdigit.c ft_isprint.c ft_memchr.c ft_memcmp.c \
		ft_memcpy.c ft_memmove.c ft_strchr.c ft_strdup.c \
		ft_strlen.c ft_strjoin.c ft_strlcat.c ft_strncmp.c ft_strnstr.c \
		ft_strrchr.c ft_tolower.c ft_toupper.c ft_itoa.c ft_memset.c \
		ft_substr.c ft_strlcpy.c ft_strtrim.c ft_putchar_fd.c ft_putstr_fd.c \
		ft_putendl_fd.c ft_putnbr_fd.c ft_strmapi.c ft_striteri.c
# Archive command
AR	=	ar rcs
# Conversion of the .c files to .o files
OBJ	=	$(SRC:.c=.o)
# Compile .c files into .o files
%.o:	%.c
	$(CC)	$(CFLAGS)	-c	$<	-o	$@
# Setting the default rule for the make
all: $(NAME)
# Building libft.a from .o files
$(NAME):	$(OBJ)
	$(AR)	$(NAME)	$(OBJ)
# Cleaning the object files
clean:
	rm	-f	$(OBJ)
# Cleaning the library
fclean: clean
	rm	-f	$(NAME)
# Rebuild remove the exisiting build files and rebuild everything
re:	fclean all