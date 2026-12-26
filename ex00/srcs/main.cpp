/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 11:56:43 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/26 17:41:21 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Bureaucrat.hpp"

int	main( void )
{
	std::cout << "==================== TEST START ====================" << std::endl;
	std::cout << std::endl;
	
	std::cout << "==================== BASE CASE ====================" << std::endl;
	Bureaucrat	bob("Bob", 80);
	std::cout << bob << std::endl;
	bob.incrementGrade();
	std::cout << bob << std::endl;
	bob.decrementGrade();
	std::cout << bob << std::endl;
	std::cout << std::endl;

	std::cout << "==================== ERROR CASE ====================" << std::endl;
	std::cout << "--------- Initialize Error ---------" << std::endl;
	try
	{
		Bureaucrat	john("John", 0);
	}
	catch (Bureaucrat::GradeTooHighException& e)
	{
		std::cout << RED << "Error: Cannnot construct john, " << e.what() << RESET << std::endl;
	}
	std::cout << std::endl;

	std::cout << "--------- Increment Error ---------" << std::endl;
	try
	{
		Bureaucrat sam("Sam", 1);
		sam.incrementGrade();
	}
	catch (Bureaucrat::GradeTooHighException& e)
	{
		std::cout << RED << "Error: Cannot Increment Sam's Grade, " << e.what() << RESET << std::endl;
	}
	std::cout << std::endl;
	
	std::cout << "--------- Decrement Error ---------" << std::endl;
	try
	{
		Bureaucrat sam("Sam", 150);
		sam.decrementGrade();
	}
	catch (Bureaucrat::GradeTooHighException& e)
	{
		std::cout << RED << "Error: Cannot Increment Sam's Grade, " << e.what() << RESET << std::endl;
	}
	catch (Bureaucrat::GradeTooLowException& e)
	{
		std::cout << RED << "Error: Cannot Decrement Sam's Grade, " << e.what() << RESET << std::endl;
	}
	std::cout << std::endl;

	std::cout << "==================== OCF ====================" << std::endl;
	Bureaucrat	nobody;
	Bureaucrat	nobody2(nobody);
	nobody.incrementGrade();
	std::cout << nobody2 << std::endl;
	nobody2 = nobody;
	std::cout << nobody2 << std::endl;
	std::cout << std::endl;
	
	std::cout << "==================== TEST END ====================" << std::endl;
	
	return (0);
}
