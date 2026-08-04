/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 22:43:57 by yuknakas          #+#    #+#             */
/*   Updated: 2026/08/04 23:03:39 by yuknakas         ###   ########.fr       */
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
	if (form_type.compare("ShrubberyCreationForm") == 0)
	{
		std::cout << "Intern creates ShrubberyCreationForm" << std::endl;
		return (new ShrubberyCreationForm(target));
	}
	if (form_type.compare("RobotomyRequestForm") == 0)
	{
		std::cout << "Intern creates RobotomyRequestForm" << std::endl;
		return (new RobotomyRequestForm(target));
	}
	if (form_type.compare("PresidentialPardonForm") == 0)
	{
		std::cout << "Intern creates PresidentialPardonForm" << std::endl;
		return (new PresidentialPardonForm(target));
	}
	std::cout << RED << "Error: Form of type " << form_type << " does not exist."
	<< RESET << std::endl;
	return (NULL);
}
