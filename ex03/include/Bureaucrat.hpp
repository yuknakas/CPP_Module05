/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/03 18:16:13 by yuknakas          #+#    #+#             */
/*   Updated: 2026/08/04 21:38:44 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <exception>
#include <iostream>
#include "AForm.hpp"

class AForm;

// -------------------------- Bureaucrat Class -------------------------------

class Bureaucrat
{
	public:
		// constructors
		Bureaucrat( void );
		Bureaucrat( std::string name, int grade );
		Bureaucrat( const Bureaucrat& other );

		// Copy Assignment Operator
		Bureaucrat&	operator=( const Bureaucrat& other );

		// destructor
		virtual ~Bureaucrat();

		// getters
		std::string	getName( void ) const;
		int			getGrade( void ) const;

		// change grade
		void	incrementGrade( void );
		void	decrementGrade( void );

		// member funcs
		void	signForm( AForm& form ) const;
		void	executeForm( AForm const& form ) const;
		
		// exceptions
		class GradeTooHighException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		class GradeTooLowException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};
		
	private:
		const std::string	_name;
		int					_grade;

		// setter
		void	setGrade( int grade );
};

// ------------------------- functions ------------------------------------

std::ostream&	operator<<( std::ostream& os, const Bureaucrat& bureaucrat );

#define RED "\033[31m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define BLUE "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN "\033[36m"
#define RESET "\033[0m"
