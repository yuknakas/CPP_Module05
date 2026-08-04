/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 15:53:13 by yuknakas          #+#    #+#             */
/*   Updated: 2026/08/04 22:04:50 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/AForm.hpp"

// constructors
AForm::AForm( void )
: _name( "Blank AForm" ), _is_signed( false ),
_grade_to_sign( 1 ), _grade_to_excec( 1 )
{
	std::cout << BLUE << "Default Constructor called for " << _name
	<< RESET << std::endl;
}

AForm::AForm( std::string name, int grade_to_sign, int grade_to_excec)
: _name( name ), _is_signed( false ),
_grade_to_sign( grade_to_sign ), _grade_to_excec( grade_to_excec )
{
	std::cout << CYAN << "Default Constructor called for " << _name
	<< RESET << std::endl;
	if (_grade_to_sign < 1 || _grade_to_excec < 1)
		throw GradeTooHighException();
	if (_grade_to_sign > 150 || _grade_to_excec > 150)
		throw GradeTooLowException();
}

AForm::AForm( const AForm& other )
: _name( other.getName() + "_copy" ), _is_signed( false ),
_grade_to_sign( other.getGradeToSign() ), _grade_to_excec( other.getGradeToExcec() )
{
	std::cout << YELLOW << "Copy Constuctor called for " << other.getName()
	<< RESET << std::endl;
}

// copy assignment operator
AForm&	AForm::operator=( const AForm& other )
{
	std::cout << GREEN << "Copy Assignment Operator called for " << other.getName()
	<< RESET << std::endl;
	if (this != &other)
	{
		this->_is_signed = other.getIsSigned();
	}
	return (*this);
}

// destructor
AForm::~AForm()
{
	std::cout << RED << "Destructor called for " << _name << std::endl;
}

// getters
std::string	AForm::getName( void ) const
{
	return (_name);
}

bool		AForm::getIsSigned( void ) const
{
	return (_is_signed);
}

int			AForm::getGradeToSign( void ) const
{
	return (_grade_to_sign);
}

int			AForm::getGradeToExcec( void ) const
{
	return (_grade_to_excec);
}

// member funcs
void		AForm::beSigned( const Bureaucrat& bureaucrat )
{
	if (_is_signed)
		throw AlreadySignedException();
	if (bureaucrat.getGrade() > _grade_to_sign)
		throw GradeTooLowException();
	_is_signed = true;
}

// exception functions
const char*	AForm::GradeTooHighException::what() const throw()
{
	return ("Grade too high.");
}

const char*	AForm::GradeTooLowException::what() const throw()
{
	return ("Grade too low.");
}

const char*	AForm::AlreadySignedException::what() const throw()
{
	return ("Form has already been signed.");
}

const char*	AForm::FormNotSignedException::what() const throw()
{
	return ("Form has not been signed yet for execution.");
}

// ostream override
std::ostream&	operator<<( std::ostream& os, const AForm& form )
{
	os << "Form:" << form.getName() << ". grade_to_sign: " << form.getGradeToSign()
	<< " grade_to_execute: " << form.getGradeToExcec() << ". ";
	if (form.getIsSigned())
		os << "Form is signed.";
	else
		os << "Form is NOT signed.";
	return (os);
}
