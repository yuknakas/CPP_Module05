/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 11:56:43 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/26 19:00:03 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Bureaucrat.hpp"
#include "../include/AForm.hpp"
#include "../include/ShrubberyCreationForm.hpp"
#include "../include/RobotomyRequestForm.hpp"
#include "../include/PresidentialPardonForm.hpp"

int	main( void )
{
	std::cout << "==================== TEST START ====================" << std::endl;
	std::cout << std::endl;
	
	std::cout << "==================== BASE CASE ====================" << std::endl;
	Bureaucrat	bob("Bob", 1);

	std::cout << "--------- Shrubbery ---------" << std::endl;
	AForm	*shrub = new ShrubberyCreationForm( "Home" );
	bob.signForm(*shrub);
	bob.executeForm(*shrub);
	std::cout << std::endl;

	std::cout << "--------- Robotomy ---------" << std::endl;
	AForm	*robotomy = new RobotomyRequestForm( "John" );
	bob.signForm(*robotomy);
	bob.executeForm(*robotomy);
	std::cout << std::endl;
	
	std::cout << "--------- Presidential ---------" << std::endl;
	AForm		*form = new PresidentialPardonForm("John");
	bob.signForm( *form );
	bob.executeForm( *form );
	std::cout << std::endl;

	std::cout << "==================== ERROR CASE ====================" << std::endl;
	std::cout << "--------- Not Signed ---------" << std::endl;
	AForm	*form2 = new ShrubberyCreationForm( "Garden" );
	Bureaucrat	leader( "Leader", 1 );
	Bureaucrat	senior( "Senior", 50 );
	Bureaucrat	newbie( "Newbie", 150 );
	leader.executeForm( *form2 );
	std::cout << std::endl;

	std::cout << "--------- Not enough rank ---------" << std::endl;
	leader.signForm( *form2 );
	newbie.executeForm( *form );
	std::cout << std::endl;

	std::cout << "==================== OCF ====================" << std::endl;
	PresidentialPardonForm	blank;
	PresidentialPardonForm	blank2(blank);
	bob.signForm(blank);
	std::cout << blank2 << std::endl;
	blank2 = blank;
	std::cout << blank2 << std::endl;
	std::cout << std::endl;
	
	std::cout << "==================== TEST END ====================" << std::endl;
	delete shrub;
	delete robotomy;
	delete form;
	delete form2;

	return (0);
}
