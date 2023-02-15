##
## EPITECH PROJECT, 2023
## Makefile
## File description:
## Makefile
##

## export LD_LIBRARY_PATH=/home/username/my:$LD_LIBRARY_PATH

SRC =	strlen.asm \
		# strchr.asm \
		# strrchr.asm \
		# memset.asm \
		# memcpy.asm \
		# strcmp.asm \
		# memmove.asm \
		# strncmp.asm \
		# strcasecmp.asm \
		# strstr.asm \
		# strpbrk.asm \
		# strcspn.asm \

SRC_TESTS = tests/test_strlen.c \
			# tests/valentin/strncmp.c \
			# tests/maxence/test_strrchr.c \
			# tests/maxence/test_strcmp.c \
			# tests/maxence/test_strncmp.c \
			# tests/other/tt_memcpy.c \
			# tests/other/tt_memset.c \
			# tests/other/tt_strncmp.c \
			# tests/other/tt_strrchr.c \
			# tests/maxence/test_memset.c \
			# tests/maxence/test_memcpy.c \
			# tests/maxence/test_strcasecmp.c \
			# tests/maxence/test_strstr.c \
			# tests/maxence/test_strpbrk.c \
			# tests/maxence/test_strcspn.c \
			# tests/maxence/test_memmove.c \

OBJ = ${SRC:.asm=.o}

NAME = libasm.so
NAME_TEST = unit_tests

args = `arg="$(filter-out $@,$(MAKECMDGOALS))" && echo $${arg:-${1}}`

vpath %.c src/:.

CFLAGS = -Wall -Wextra -fPIC -ldl

LFLAGS = -L. -lmy

.PHONY: re all clean fclean

all: $(NAME)

%.o: %.c
	@$(CC) -c -o $@ $< $(CFLAGS) $(LFLAGS)
	@printf "\033[1;33m[COMPILED] % 29s\033[0m\n" $< |  tr ' ' '-'

%.o: %.asm
	@nasm -f elf64 $< -o $@
	@printf "\033[1;33m[COMPILED] % 29s\033[0m\n" $< |  tr ' ' '-'

$(NAME): $(OBJ)
	@ld -shared -o $(NAME) $(OBJ) -dynamic-linker /lib64/ld-linux-x86-64.so.2
	@printf "\033[1;34m[BUILT] % 32s\033[0m\n" $(NAME) | tr ' ' '-'

clean:
	@$(RM) $(OBJ)
	@printf "\033[1;31m[DELETED] % 30s\033[0m\n" $(OBJ) | tr ' ' '-'

fclean: clean
	@$(RM) $(NAME)
	@$(RM) $(NAME_TEST)
	@$(RM) vgcore*
	@$(RM) *.gcda
	@$(RM) *.gcno
	@$(RM) *.gcov
	@printf "\033[1;31m[DELETED] % 30s\033[0m\n" $(NAME) | tr ' ' '-'

re: fclean all

debug: CFLAGS += -g3
debug: fclean all

tests_run: CFLAGS += -lcriterion --coverage
tests_run: fclean
tests_run: all
tests_run:
	@$(CC) -o $(NAME_TEST) $(SRC_TESTS) $(CFLAGS)
	@./$(NAME_TEST)

%:
    @: