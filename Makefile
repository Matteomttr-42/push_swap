NAME= push_swap

CC= cc
CFLAGS= -Wall -Werror -Wextra -g

SRC_DIR=src

LIBFT=$(SRC_DIR)/libft/libft.a 
PRINTF=$(SRC_DIR)/libft/printf/libftprintf.a

SRCS= \
		$(SRC_DIR)/main.c \
		$(SRC_DIR)/ft_sort.c \
		$(SRC_DIR)/sorting_function/push.c \
		$(SRC_DIR)/sorting_function/rotate.c \
		$(SRC_DIR)/sorting_function/swap.c \
		$(SRC_DIR)/simple_algorithm/selection_sort.c \
		$(SRC_DIR)/parse/get_tab.c \
		$(SRC_DIR)/medium_algorithm/chunk_based_sorting.c \
		$(SRC_DIR)/helpfull_function/lst_is_sort.c \
		$(SRC_DIR)/helpfull_function/print_lst.c \
		$(SRC_DIR)/helpfull_function/take_less.c \
		$(SRC_DIR)/helpfull_function/take_more.c \
		$(SRC_DIR)/sorting_function/ft_save.c \
		$(SRC_DIR)/bench_mode/bench.c \
		$(SRC_DIR)/complex_algorithm/radix_sort_adaptation.c \
		$(SRC_DIR)/parse/get_flag.c \
		
OBJS = $(SRCS:%.c=%.o)

all: $(NAME)

$(LIBFT):
	@make --silent -C src/libft

$(PRINTF):
	@make --silent -C src/libft/printf

	
$(NAME): $(OBJS) $(PRINTF) $(LIBFT)
	@$(CC) $(CFLAGS) $(OBJS) $(PRINTF) $(LIBFT) -o $(NAME)
	@echo "Archive created successfully!"

%.o: %.c
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJS)
	@make --silent -C src/libft clean
	@make --silent -C src/libft/printf clean
	@echo "Object successfully deleted!"

fclean: clean
	@rm -f $(NAME)
	@make --silent -C src/libft/printf fclean
	@make --silent -C src/libft fclean
	@echo "Archive successfully deleted!"

re: fclean all

.PHONY: all clean fclean re