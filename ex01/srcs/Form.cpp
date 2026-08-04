/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 15:53:13 by yuknakas          #+#    #+#             */
/*   Updated: 2026/08/04 16:54:15 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Form.hpp"

// constructors
Form::Form( void )
: _name( "Blank Form" ), _is_signed( false ),
_grade_to_sign( 1 ), _grade_to_excec( 1 )
{
	std::cout << BLUE << "Default Constructor called for " << _name
	<< RESET << std::endl;
}

Form::Form( std::string name, int grade_to_sign, int grade_to_excec)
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

Form::Form( const Form& other )
: _name( other.getName() + "_copy" ), _is_signed( false ),
_grade_to_sign( other.getGradeToSign() ), _grade_to_excec( other.getGradeToExcec() )
{
	std::cout << YELLOW << "Copy Constuctor called for " << other.getName()
	<< RESET << std::endl;
}

// copy assignment operator
Form&	Form::operator=( const Form& other )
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
Form::~Form()
{
	std::cout << RED << "Destructor called for " << _name << std::endl;
}

// getters
std::string	Form::getName( void ) const
{
	return (_name);
}

bool		Form::getIsSigned( void ) const
{
	return (_is_signed);
}

int			Form::getGradeToSign( void ) const
{
	return (_grade_to_sign);
}

int			Form::getGradeToExcec( void ) const
{
	return (_grade_to_excec);
}

// member funcs
void		Form::beSigned( const Bureaucrat& bureaucrat )
{
	if (_is_signed)
		throw AlreadySignedException();
	if (bureaucrat.getGrade() > _grade_to_sign)
		throw GradeTooLowException();
	_is_signed = true;
}

// exception functions
const char*	Form::GradeTooHighException::what() const throw()
{
	return ("Grade too high.");
}

const char*	Form::GradeTooLowException::what() const throw()
{
	return ("Grade too low.");
}

const char*	Form::AlreadySignedException::what() const throw()
{
	return ("Form has already been signed.");
}

// ostream override
std::ostream&	operator<<( std::ostream& os, const Form& form )
{
	os << "Form:" << form.getName() << ". grade_to_sign: " << form.getGradeToSign()
	<< " grade_to_execute: " << form.getGradeToExcec() << ". ";
	if (form.getIsSigned())
		os << "Form is signed.";
	else
		os << "Form is NOT signed.";
	return (os);
}
