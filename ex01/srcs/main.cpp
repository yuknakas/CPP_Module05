/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 11:56:43 by yuknakas          #+#    #+#             */
/*   Updated: 2026/08/04 16:46:41 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Bureaucrat.hpp"

int	main( void )
{
	std::cout << "==================== TEST START ====================" << std::endl;
	std::cout << std::endl;
	
	std::cout << "==================== BASE CASE ====================" << std::endl;
	Bureaucrat	bob("Bob", 1);
	Form		tax("tax", 5, 70);
	std::cout << bob << std::endl;
	std::cout << tax << std::endl;
	bob.signForm( tax );
	std::cout << std::endl;

	std::cout << "==================== ERROR CASE ====================" << std::endl;
	std::cout << "--------- Initialize Error ---------" << std::endl;
	try
	{
		Form	law1("Speed Ticket", 0, 100);
	}
	catch (Bureaucrat::GradeTooHighException& e)
	{
		std::cout << RED << "Error: Cannnot construct Speed Ticket, " << e.what() << RESET << std::endl;
	}
	std::cout << std::endl;

	std::cout << "--------- Initialize Error 2 ---------" << std::endl;
	try
	{
		Form	law2("Speed Ticket", 100, 200);
	}
	catch (Bureaucrat::GradeTooHighException& e)
	{
		std::cout << RED << "Error: Cannnot construct Speed Ticket, " << e.what() << RESET << std::endl;
	}
	std::cout << std::endl;
	
	std::cout << "--------- Sign Error: Invalid Grade ---------" << std::endl;
	Bureaucrat	sam("Sam", 150);
	Bureaucrat	abe("Abe", 1);
	Form		tax2("Tax Rate", 10, 10);
	sam.signForm(tax2);
	std::cout << std::endl;

	std::cout << "--------- Sign Error: Already Signed ---------" << std::endl;
	abe.signForm(tax2);
	abe.signForm(tax2);
	std::cout << std::endl;

	std::cout << "==================== OCF ====================" << std::endl;
	Form	blank;
	Form	blank2(blank);
	abe.signForm(blank);
	std::cout << blank2 << std::endl;
	blank2 = blank;
	std::cout << blank2 << std::endl;
	std::cout << std::endl;
	
	std::cout << "==================== TEST END ====================" << std::endl;
	
	return (0);
}