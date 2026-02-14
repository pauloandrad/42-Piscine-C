#Paths to directorys
SRCDIR 	= src
INCDIR = includes
OBJDIR	= obj

#Configurations // Name // Compiler // Flags
NAME	= bsq
CC		= cc
CFLAGS 	= -Wall -Wextra -Werror -o3 -I $(INCDIR) 

#.c files
SRC		= $(shell find $(SRCDIR) -name "*.c")

#.o files
OBJ 	= $(SRC:$(SRCDIR)/%.c=$(OBJDIR)/%.o)

#Compilations and linking

all: $(NAME)

$(NAME) : $(OBJ)
		@$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

$(OBJDIR)/%.o: $(SRCDIR)/%.c
		@mkdir -p $(dir $@)
		@$(CC) $(CFLAGS) -c $< -o $@

$(OBJDIR):
		@mkdir -p $(OBJDIR)

clean:
		rm -rf $(OBJDIR)
		@echo "Obj removed"

fclean: clean
		rm -f $(NAME)
		@echo "Exec rm"

re: fclean all

.PHONY: all clean fclean re