# Nome da biblioteca (arquivo final)
NAME    = libft.a

# Definição do compilador e das flags de erro exigidas
CC      = cc
CFLAGS  = -Wall -Wextra -Werror

# Diretório onde o arquivo 'ft.h' está localizado
INCS_DIR = includes

# Diretório onde os arquivos fonte '.c' estão localizados
SRCS_DIR = srcs

# Lista apenas com os nomes dos arquivos fonte
SRCS_LST = ft_putchar.c ft_putstr.c ft_strcmp.c ft_strlen.c ft_swap.c

# Adiciona o prefixo 'srcs/' em cada arquivo da lista (ex: srcs/ft_putchar.c)
SRCS     = $(addprefix $(SRCS_DIR)/, $(SRCS_LST))

# Gera a lista de objetos (.o) a partir da lista de fontes (.c)
OBJS     = $(SRCS:.c=.o)

# Regra principal (executada ao digitar apenas 'make')
all: $(NAME)

# Regra para criar a biblioteca. Depende dos arquivos .o existirem.
$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

# Regra padrão para transformar cada .c em .o
# -I $(INCS) diz ao compilador para buscar o header na pasta includes
# $< representa o arquivo .c e $@ representa o arquivo .o
%.o: %.c
	$(CC) $(CFLAGS) -I $(INCS_DIR) -c $< -o $@

# Remove os arquivos objetos (.o) criados durante a comp
clean:
	rm -f $(OBJS)

# Remove os objetos e também a biblioteca final (.a)
fclean: clean
	rm -f $(NAME)

# Limpa tudo e recompila do zero
re: fclean all

# Declara as regras que não são arquivos reais para evitar conflitos
.PHONY: all clean fclean re