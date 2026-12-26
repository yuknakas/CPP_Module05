/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 22:43:57 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/26 19:21:15 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Intern.hpp"

Intern::Intern( void )
{
	std::cout << BLUE << "Default Intern Constructor called" << RESET << std::endl;
}

Intern::Intern( const Intern& other )
{
	std::cout << YELLOW << "Copy Intern Constructor called" << RESET << std::endl;
	*this = other;
}

Intern&	Intern::operator=( const Intern& other )
{
	std::cout << GREEN << "Intern Copy Assignment Operator called" << RESET << std::endl;
	if (this != &other)
	{
		return (*this);
	}
	return (*this);
}

Intern::~Intern()
{
	std::cout << RED << "Intern Destructor called" << RESET << std::endl;
}

AForm*	Intern::makeForm( std::string form_type, std::string target )
{
	std::string	forms[] = {"ShrubberyCreationForm", "RobotomyRequestForm", "PresidentialPardonForm"};
	int			i;
	
	i = 0;
	while (i < 3)
	{
		if (!forms[i].compare(form_type.c_str()))
			break ;
		++i;
	}
	switch (i)
	{
		case (0):
			std::cout << GREEN << "Intern creates ShrubberyCreationForm" << RESET << std::endl;
			return (new ShrubberyCreationForm(target));
		case (1):
			std::cout << GREEN << "Intern creates RobotomyRequestForm" << RESET << std::endl;
			return (new RobotomyRequestForm(target));
		case (2):
			std::cout << GREEN << "Intern creates PresidentialPardonForm" << RESET << std::endl;
			return (new PresidentialPardonForm(target));
		
		default:
			std::cout << RED << "Error: Form of type " << form_type << " does not exist."
			<< RESET << std::endl;
			break ;
	}
	return (NULL);
}
