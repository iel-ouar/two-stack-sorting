NAME = push_swap
CC = cc 
CFLAGS = -Wall -Wextra -Werror
RM = rm -rf
BONUS_NAME = checker

CFILES = algo_larg_sort.c	check_input.c	filter_argument.c	initial.c	larg_sort_back_a.c	larg_sort_to_b.c	libft_functions.c	\
	push.c	push_swap.c	quick_sort.c	reverse_rotate.c	rotate.c	sort.c	splite.c	swap.c 

CFILES_B =	./bonus_checker/checker.c	./bonus_checker/checker_utils_2.c	./bonus_checker/checker_utils.c	\
	./bonus_checker/get_next_line.c	./bonus_checker/get_next_line_utils.c	\
	reverse_rotate.c	rotate.c	swap.c	push.c	filter_argument.c	initial.c	libft_functions.c	check_input.c	splite.c

OBJ = $(CFILES:.c=.o)
OBJ_B = $(CFILES_B:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

bonus : $(BONUS_NAME)

$(BONUS_NAME) : $(OBJ_B)
	$(CC) $(CFLAGS) $(OBJ_B) -o $(BONUS_NAME)

clean :
	$(RM) $(OBJ) $(OBJ_B)

fclean : clean
	$(RM) $(NAME) $(BONUS_NAME)

re : fclean all

.SECONDARY : $(OBJ) $(OBJ_B)
.PHONY : clean