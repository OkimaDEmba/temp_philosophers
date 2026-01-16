NAME := philo

SRC := philosophers.c

SRC_DIR := $(addprefix srcs/, $(SRC))

OBJ := $(SRC_DIR:.c=.o)

BIN_DIR := bin/

INCLUDES := includes/

CC := cc

CFLAGS := -Wall -Wextra -Werror

MAKEFLAGS += --no-print-directory

all: $(NAME)

%.o: %.c
	@echo "[COMPILING] $@";$(CC) $(CFLAGS) -I$(INCLUDES) -c $< -o $@

$(NAME): $(OBJ)
	@echo "[DONE]"
	@echo "[COMPILING] $@ binary";$(CC) $(CFLAGS) $(OBJ) -o $(BIN_DIR)$(NAME)
	@echo "-------------------------------------------------"
	@echo "|	 Finished compiling $(NAME) ✅ 		|"
	@echo "-------------------------------------------------"

clean:
	@printf "[DELETING] %s\n" $(OBJ)
	@rm -f $(OBJ)
	@echo "-------------------------------------------------"
	@echo "|	   Removed all object files ✅	 	|"
	@echo "-------------------------------------------------"

fclean:
	@$(MAKE) -C ./ clean
	@printf "[Deleting] %s\n", $(NAME)
	@rm -f $(BIN_DIR)$(NAME) $(BIN_DIR)$(NAME_BONUS)
	@echo "-------------------------------------------------"
	@echo "|	   Removed $(NAME) binary ✅	 	|"
	@echo "-------------------------------------------------"

re:
	$(MAKE) -C ./ fclean
	$(MAKE) -C ./ all

.PHONY: all clean fclean re


