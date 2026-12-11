# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ide-dieg <ide-dieg@student.42madrid.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/03/19 01:53:22 by ide-dieg          #+#    #+#              #
#    Updated: 2026/12/06 12:42:26 by ide-dieg         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

RED = \033[0;31m
GREEN = \033[0;32m
YELLOW = \033[0;33m

CC = c++

CPPFLAGS = -I.
CFLAGS = -Wall -Wextra -Werror -std=c++98

NAME = Array

SRCS = main.cpp
HEADERS = Array.hpp Array.tpp

OBJS = $(SRCS:.cpp=.o)

# Construye el ejecutable del ejercicio.
all: $(NAME)

# Muestra los títulos antes de la compilación, incluso si Array está al día.
$(NAME) $(OBJS): | cpp_title

# Enlaza el ejecutable cuando se actualizan sus objetos.
$(NAME): $(OBJS)
	@echo "$(YELLOW)Enlazando $(NAME)...$(NC)"
	@$(CC) $(CFLAGS) -o $@ $(OBJS)
	@echo "$(GREEN)Ejecutable $(NAME) generado.$(NC)"

# Recompila cuando cambia el fuente o la plantilla Array.
%.o: %.cpp $(HEADERS)
	@echo "$(YELLOW)Compilando $<...$(NC)"
	@$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

# Elimina los objetos generados.
clean:
	@echo "$(RED)Eliminando archivos objeto...$(NC)"
	@$(RM) $(OBJS)

# Elimina también el ejecutable.
fclean: clean
	@echo "$(RED)Eliminando $(NAME)...$(NC)"
	@$(RM) $(NAME)

# Reconstruye después de completar la limpieza.
re: fclean
	@$(MAKE) --no-print-directory all

ROJO = \033[0;31m
NC = \033[0m
NARANJA = \033[0;33m
AZUL = \033[0;34m
VERDE = \033[0;32m

ide-dieg:
	@echo "$(ROJO)██╗██████╗ ███████╗    ██████╗ ██╗███████╗ ██████╗ $(AZUL)         ██╗  ██╗██████╗ "
	@echo "$(ROJO)██║██╔══██╗██╔════╝    ██╔══██╗██║██╔════╝██╔════╝ $(AZUL)         ██║  ██║╚════██╗"
	@echo "$(ROJO)██║██║  ██║█████╗█████╗██║  ██║██║█████╗  ██║  ███╗$(AZUL)         ███████║ █████╔╝"
	@echo "$(ROJO)██║██║  ██║██╔══╝╚════╝██║  ██║██║██╔══╝  ██║   ██║$(AZUL)         ╚════██║██╔═══╝ "
	@echo "$(ROJO)██║██████╔╝███████╗    ██████╔╝██║███████╗╚██████╔╝$(AZUL)              ██║███████╗"
	@echo "$(ROJO)╚═╝╚═════╝ ╚══════╝    ╚═════╝ ╚═╝╚══════╝ ╚═════╝ $(AZUL)              ╚═╝╚══════╝"
	@echo "$(NARANJA)██╗  ██╗ ██████╗ ██████╗ ███╗   ███╗██╗██████╗ ███████╗██╗   ██╗$(VERDE)       ██╗  "
	@echo "$(NARANJA)██║  ██║██╔═══██╗██╔══██╗████╗ ████║██║██╔══██╗██╔════╝██║   ██║$(VERDE)   ██╗ ╚═██╗"
	@echo "$(NARANJA)███████║██║   ██║██████╔╝██╔████╔██║██║██║  ██║█████╗  ██║   ██║$(VERDE)   ╚═╝   ██║"
	@echo "$(NARANJA)██╔══██║██║   ██║██╔══██╗██║╚██╔╝██║██║██║  ██║██╔══╝  ╚██╗ ██╔╝$(VERDE)   ██╗   ██║"
	@echo "$(NARANJA)██║  ██║╚██████╔╝██║  ██║██║ ╚═╝ ██║██║██████╔╝███████╗ ╚████╔╝ $(VERDE)   ╚═╝ ██╔═╝ "
	@echo "$(NARANJA)╚═╝  ╚═╝ ╚═════╝ ╚═╝  ╚═╝╚═╝     ╚═╝╚═╝╚═════╝ ╚══════╝  ╚═══╝  $(VERDE)       ╚═╝  $(NC)"

cpp_title: ide-dieg
	@echo "   __   ____  ____   __   _  _  "
	@echo "  / _\ (  _ \(  _ \ / _\ ( \/ ) "
	@echo " /    \ )   / )   //    \ )  /  "
	@echo " \_/\_/(__\_)(__\_)\_/\_/(__/   "

.PHONY: all clean fclean re ide-dieg cpp_title
