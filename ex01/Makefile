# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: schouite <schouite@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/15 18:10:14 by schouite          #+#    #+#              #
#    Updated: 2026/12/21 16:44:05 by schouite         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

## ARGUMENTS

NAME = form
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

## DIR

SRC_DIR = src
OBJ_DIR = obj
INCLUDES = -IINCLUDES

## FILES

CFILES = $(SRC_DIR)/main.cpp \
		 $(SRC_DIR)/Bureaucrat.cpp \
		 $(SRC_DIR)/Form.cpp

OFILES = $(CFILES:$(SRC_DIR)/%.cpp=$(OBJ_DIR)/%.o)
HEADER = INCLUDES/Bureaucrat.hpp \
		 INCLUDES/Form.hpp

## RULES

all: $(NAME)

$(NAME): $(OFILES)
	$(CXX) $(CXXFLAGS) $(OFILES) -o $(NAME)
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp $(HEADER)
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c $< -o $@

clean:
	@rm -rf $(OBJ_DIR)
fclean: clean
	@rm -f $(NAME)
re: fclean all
.PHONY: all clean fclean re
