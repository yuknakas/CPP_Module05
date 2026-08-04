/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 18:48:11 by yuknakas          #+#    #+#             */
/*   Updated: 2026/08/04 21:08:34 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ShrubberyCreationForm.hpp"

// constructors
ShrubberyCreationForm::ShrubberyCreationForm( void )
: AForm( "ShrubberyCreationForm", 145, 137 ), _target( "No Target" )
{
	std::cout << BLUE << "Default ShrubberyCreationForm Constructor called targeting "
	<< _target << RESET << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm( std::string target )
: AForm( "ShrubberyCreationForm", 145, 137 ), _target( target )
{
	std::cout << CYAN << "ShrubberyCreationForm Constructor called targeting "
	<< _target << RESET << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm( const ShrubberyCreationForm& other )
: AForm( other ), _target( other.getTarget() )
{
	std::cout << YELLOW << "ShrubberyCreationForm Copy Constructor called targeting "
	<< _target << RESET << std::endl;
}

// copy assignment operator
ShrubberyCreationForm&	ShrubberyCreationForm::operator=( const ShrubberyCreationForm& other )
{
	std::cout << GREEN << "ShrubberyCreationForm Copy Assignment Operator called targeting "
	<< _target << RESET << std::endl;
	if (this != &other)
	{
		AForm::operator=( other );
		this->_target = other.getTarget();
	}
	return (*this);
}

// destructor
ShrubberyCreationForm::~ShrubberyCreationForm()
{
	std::cout << RED << "ShrubberyCreationForm Destructor called targeting "
	<< _target << RESET << std::endl;
}

// getter
std::string	ShrubberyCreationForm::getTarget( void ) const
{
	return (_target);
}

// member funcs
void	ShrubberyCreationForm::execute( Bureaucrat const& executor ) const
{
	if (!this->getIsSigned())
		throw FormNotSignedException();
	if (executor.getGrade() > this->getGradeToExcec())
		throw GradeTooLowException();

	std::ofstream	outfile;
	outfile.open((_target + "_shrubberry").c_str(), std::ios::out);
	if (!outfile.is_open())
	{
		std::cout << RED << "Error: Failed to Open File." << RESET << std::endl;
		return ;
	}
	outfile <<
	"      a000b   pooq" << std::endl <<
	"    d00o00b d00000b" << std::endl <<
	"    900bo.od00bodo0b" << std::endl <<
	" ood0\\o00\\..ad00b./00b " << std::endl <<
	"   900o\\.oo\0000/bodp" << std::endl <<
	" 90000900\\o0|00|000oop" << std::endl <<
	"       90\\.o|||" << std::endl <<
	"          \\9|||P" << std::endl <<
	"           |||" << std::endl <<
	"           |||" << std::endl <<
	"           |||" << std::endl <<
	"     -=~-=/=-+\\-=_~+-=~" << std::endl;
	outfile.close();
}
