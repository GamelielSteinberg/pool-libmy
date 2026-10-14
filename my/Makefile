##
## EPITECH PROJECT, 2026
## libmy
## File description:
## Makefile libmy
##

NAME = libmy.a
CC = clang
SRC = my_putchar.c my_isneg.c my_put_nbr.c my_swap.c my_putstr.c my_strlen.c my_getnbr.c my_sort_int_array.c my_compute_power_rec.c my_compute_square_root.c my_is_prime.c my_find_prime_sup.c my_strcpy.c my_strncpy.c my_revstr.c my_strstr.c my_strcmp.c my_strncmp.c my_strupcase.c my_strlowcase.c my_strcapitalize.c my_str_isalpha.c my_str_isnum.c my_str_islower.c my_str_isupper.c my_str_isprintable.c my_showstr.c my_showmem.c my_strcat.c my_strncat.c my_str_to_word_array.c my_show_word_array.c my_put_nbr_hexa.c 
OBJ = $(SRC:.c=.o)

#cible $@: dépendance $<
#	commande

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)
	cp $(NAME) ../
	cp include/my.h ../../include

%.o: %.c
	@$(CC) -c $<

clean:
	@rm -f $(OBJ)
	@find . -name "*.o" -delete
	@find . -name "*.out" -delete
	@find . -name "*.pch" -delete
	@find . -name "*.gcda" -delete
	@find . -name "*.gcno" -delete
	@find . -name "*.gcov" -delete

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re 
