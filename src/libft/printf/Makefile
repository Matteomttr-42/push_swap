# The name of the libft archive
NAME= libftprintf.a

# Compiler + flags for executable
CC= cc
CFLAGS= -Wall -Werror -Wextra

# Compiler + flags for archive
AR= ar
ARFLAGS= rsc

# Source and object directories
SRC_DIR= src
OBJ_DIR= obj

# List of src files
SRCS=$(SRC_DIR)/ft_dprintf.c \

# List of obj files
OBJS=$(OBJ_DIR)/ft_dprintf.o \

# Compile everything
all: $(NAME)

# Compile everything into an archive
$(NAME): $(OBJS)
	@$(AR) $(ARFLAGS) $(NAME) $(OBJS)
	@echo "Archive created successfully!"

# Compile src files into obj files
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	@$(CC) $(CFLAGS) -c $< -o $@

# Clean up obj files
clean:
	@rm -f $(OBJS)
	@rm -rf $(OBJ_DIR)
	@echo "Object successfully deleted!"

# Clean up obj files and archive
fclean: clean
	@rm -f $(NAME)
	@echo "Archive successfully deleted!"

# Rebuild everything
re: fclean all

.PHONY: all clean fclean re
