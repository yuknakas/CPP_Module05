# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/08/04 12:14:45 by yuknakas          #+#    #+#              #
#    Updated: 2026/08/04 23:07:51 by yuknakas         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	=	Bureaucrat
CPP		=	c++ -Wall -Wextra -Werror -std=c++98 -pedantic

SRCS	=	srcs/Bureaucrat.cpp srcs/AForm.cpp srcs/ShrubberyCreationForm.cpp \
			srcs/RobotomyRequestForm.cpp srcs/PresidentialPardonForm.cpp \
			srcs/Intern.cpp srcs/main.cpp
OBJS	=	$(SRCS:srcs/%.cpp=objs/%.o)
DEPS	=	$(OBJS:objs/%.o=deps/%.d)

all: $(NAME)

test: all
	./Bureaucrat

test-val: all
	valgrind --leak-check=full --show-leak-kinds=all ./Bureaucrat

$(NAME): $(OBJS)
	$(CPP) $(OBJS) -o $(NAME)

objs/%.o: srcs/%.cpp
	@mkdir -p objs
	@mkdir -p deps
	$(CPP) -MMD -MF"$(@:objs/%.o=deps/%.d)" -c $< -o $@

clean:
	rm -rf objs deps

fclean: clean
	rm -f $(NAME)

re: fclean all

-include $(DEPS)

.PHONY: all clean fclean re
