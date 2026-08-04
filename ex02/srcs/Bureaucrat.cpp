/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 00:36:27 by yuknakas          #+#    #+#             */
/*   Updated: 2026/08/04 22:06:07 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Bureaucrat.hpp"

Bureaucrat::Bureaucrat( void ) : _name( "nobody" ), _grade( 150 )
{
	std::cout << BLUE << "Default Constructor called for " << _name << RESET << std::endl;
}

Bureaucrat::Bureaucrat( std::string name, int grade ) : _name( name )
{
	std::cout << CYAN << "Default Constructor called for " << _name << RESET << std::endl;
	this->setGrade(grade);
}

Bureaucrat::Bureaucrat( const Bureaucrat& other ) : _name( other.getName() + "_clone" )
{
	std::cout << YELLOW << "Copy Constructor called for "
	<< other.getName() << RESET << std::endl;
	this->setGrade(other.getGrade());
}

Bureaucrat&	Bureaucrat::operator=( const Bureaucrat& other )
{
	std::cout << GREEN << "Copy Assignment Operator called for "
	<< other.getName() << RESET << std::endl;
	if (this != &other)
	{
		this->setGrade(other.getGrade());
	}
	return (*this);
}

Bureaucrat::~Bureaucrat()
{
	std::cout << RED << "Destructor called for " << _name << RESET << std::endl;
}

std::string	Bureaucrat::getName( void ) const
{
	return (_name);
}

int	Bureaucrat::getGrade( void ) const
{
	return (_grade);
}

void	Bureaucrat::incrementGrade( void )
{
	std::cout << MAGENTA << "Increment Grade Attempted for "
	<< _name << RESET << std::endl;
	this->setGrade(this->getGrade() - 1);
}

void	Bureaucrat::decrementGrade( void )
{
	std::cout << MAGENTA << "Decrement Grade Attempted for "
	<< _name << RESET << std::endl;
	this->setGrade(this->getGrade() + 1);
}

void	Bureaucrat::setGrade( int grade )
{
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
	this->_grade = grade;
}

const char*	Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("Grade too high.");
}

const char*	Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("Grade too low.");
}

std::ostream&	operator<<( std::ostream& os, const Bureaucrat& bureaucrat )
{
	os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade() << ".";
	return (os);
}

// additional functions
void	Bureaucrat::signForm( AForm& form ) const
{
	try
	{
		form.beSigned( *this );
	}
	catch (AForm::AlreadySignedException& e)
	{
		std::cout << MAGENTA << _name << " couldn't sign " << form.getName()
		<< " because " << e.what() << RESET << std::endl;
		return ;
	}
	catch (AForm::GradeTooLowException& e)
	{
		std::cout << MAGENTA << _name << " couldn't sign " << form.getName()
		<< " because " << e.what() << RESET << std::endl;
		return ;
	}
	std::cout << _name << " signed " << form.getName() << "." << std::endl;;
}

void	Bureaucrat::executeForm( AForm const& form ) const
{
	try
	{
		form.execute( *this );
	}
	catch (AForm::FormNotSignedException& e)
	{
		std::cout << MAGENTA << _name << " couldn't execute form " << form.getName()
		<< " because " << e.what() << RESET << std::endl;
		return ;
	}
	catch (AForm::GradeTooLowException& e)
	{
		std::cout << MAGENTA << _name << " couldn't execute form " << form.getName()
		<< " because " << e.what() << RESET << std::endl;
		return ;
	}
	std::cout << _name << " executed " << form.getName() << "." << std::endl;;
}
