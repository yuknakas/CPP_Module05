/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 11:56:43 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/26 19:02:06 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Bureaucrat.hpp"
#include "../include/AForm.hpp"
#include "../include/ShrubberyCreationForm.hpp"
#include "../include/RobotomyRequestForm.hpp"
#include "../include/PresidentialPardonForm.hpp"
#include "../include/Intern.hpp"

int	main( void )
{
	std::cout << "==================== TEST START ====================" << std::endl;
	std::cout << std::endl;
	
	std::cout << "==================== BASE CASE ====================" << std::endl;
	Bureaucrat	bob("Bob", 1);
	Intern		intern;

	std::cout << "--------- Shrubbery ---------" << std::endl;
	AForm	*shrub = intern.makeForm( "ShrubberyCreationForm", "Home" );
	bob.signForm(*shrub);
	bob.executeForm(*shrub);
	std::cout << std::endl;

	std::cout << "--------- Robotomy ---------" << std::endl;
	AForm	*robotomy = intern.makeForm( "RobotomyRequestForm", "John" );
	bob.signForm(*robotomy);
	bob.executeForm(*robotomy);
	std::cout << std::endl;
	
	std::cout << "--------- Presidential ---------" << std::endl;
	AForm		*form = intern.makeForm( "PresidentialPardonForm", "John" );
	bob.signForm( *form );
	bob.executeForm( *form );
	std::cout << std::endl;

	std::cout << "==================== ERROR CASE ====================" << std::endl;
	std::cout << "--------- Invalid Form Type ---------" << std::endl;
	intern.makeForm( "invalid form", "name" );

	std::cout << "==================== OCF ====================" << std::endl;
	Intern	intern1;
	Intern	intern2(intern1);
	intern1 = intern2;
	
	std::cout << "==================== TEST END ====================" << std::endl;
	delete shrub;
	delete robotomy;
	delete form;
	
	return (0);
}
