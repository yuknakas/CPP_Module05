/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentalPardonForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 18:48:11 by yuknakas          #+#    #+#             */
/*   Updated: 2026/08/04 21:37:38 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/PresidentialPardonForm.hpp"

// constructors
PresidentialPardonForm::PresidentialPardonForm( void )
: AForm( "PresidentialPardonForm", 25, 5 ), _target( "No Target" )
{
	std::cout << BLUE << "Default PresidentialPardonForm Constructor called targeting "
	<< _target << RESET << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm( std::string target )
: AForm( "PresidentialPardonForm", 25, 5 ), _target( target )
{
	std::cout << CYAN << "PresidentialPardonForm Constructor called targeting "
	<< _target << RESET << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm( const PresidentialPardonForm& other )
: AForm( other ), _target( other.getTarget() )
{
	std::cout << YELLOW << "PresidentialPardonForm Copy Constructor called targeting "
	<< _target << RESET << std::endl;
}

// copy assignment operator
PresidentialPardonForm&	PresidentialPardonForm::operator=( const PresidentialPardonForm& other )
{
	std::cout << GREEN << "PresidentialPardonForm Copy Assignment Operator called targeting "
	<< _target << RESET << std::endl;
	if (this != &other)
	{
		AForm::operator=( other );
		this->_target = other.getTarget();
	}
	return (*this);
}

// destructor
PresidentialPardonForm::~PresidentialPardonForm()
{
	std::cout << RED << "PresidentialPardonForm Destructor called targeting "
	<< _target << RESET << std::endl;
}

// getter
std::string	PresidentialPardonForm::getTarget( void ) const
{
	return (_target);
}

// member funcs
void	PresidentialPardonForm::execute( Bureaucrat const& executor ) const
{
	if (!this->getIsSigned())
		throw FormNotSignedException();
	if (executor.getGrade() > this->getGradeToExcec())
		throw GradeTooLowException();

	std::cout << _target << " has been pardoned by Zaphod Beeblebrox" << std::endl;
}
