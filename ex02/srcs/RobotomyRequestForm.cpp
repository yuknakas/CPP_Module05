/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 18:48:11 by yuknakas          #+#    #+#             */
/*   Updated: 2026/08/04 22:06:42 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/RobotomyRequestForm.hpp"

// constructors
RobotomyRequestForm::RobotomyRequestForm( void )
: AForm( "RobotomyRequestForm", 72, 45 ), _target( "No Target" )
{
	std::cout << BLUE << "Default RobotomyRequestForm Constructor called targeting "
	<< _target << RESET << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm( std::string target )
: AForm( "RobotomyRequestForm", 72, 45 ), _target( target )
{
	std::cout << CYAN << "RobotomyRequestForm Constructor called targeting "
	<< _target << RESET << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm( const RobotomyRequestForm& other )
: AForm( other ), _target( other.getTarget() )
{
	std::cout << YELLOW << "RobotomyRequestForm Copy Constructor called targeting "
	<< _target << RESET << std::endl;
}

// copy assignment operator
RobotomyRequestForm&	RobotomyRequestForm::operator=( const RobotomyRequestForm& other )
{
	std::cout << GREEN << "RobotomyRequestForm Copy Assignment Operator called targeting "
	<< _target << RESET << std::endl;
	if (this != &other)
	{
		AForm::operator=( other );
		this->_target = other.getTarget();
	}
	return (*this);
}

// destructor
RobotomyRequestForm::~RobotomyRequestForm()
{
	std::cout << RED << "RobotomyRequestForm Destructor called targeting "
	<< _target << RESET << std::endl;
}

// getter
std::string	RobotomyRequestForm::getTarget( void ) const
{
	return (_target);
}

// member funcs
void	RobotomyRequestForm::execute( Bureaucrat const& executor ) const
{
	if (!this->getIsSigned())
		throw FormNotSignedException();
	if (executor.getGrade() > this->getGradeToExcec())
		throw GradeTooLowException();

	std::cout << "BRRRRRRRRRRRRRRRRRRRRR (Drilling Noises)" << std::endl;
	if (rand() % 2)
		std::cout << "Robotomy Sucess! " << _target
		<< " was sucessfully Robotomized!" << std::endl;
	else
		std::cout << "Robotomy Failed on " << _target << "..." << std::endl;
}
