/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 15:41:32 by yuknakas          #+#    #+#             */
/*   Updated: 2026/08/04 18:59:44 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include <exception>
#include "Bureaucrat.hpp"

class Bureaucrat;

// ---------------------------- AForm Class ----------------------------------

class AForm
{
	public:
		// constructors
		AForm( void );
		AForm( std::string name, int grade_to_sign, int grade_to_excec);
		AForm( const AForm& other );

		// copy assignment operator
		AForm&	operator=( const AForm& other );

		// destructor
		virtual ~AForm();
	
		// getter
		std::string	getName( void ) const;
		bool		getIsSigned( void ) const;
		int			getGradeToSign( void ) const;
		int			getGradeToExcec( void ) const;

		// member funcs
		void			beSigned( const Bureaucrat& bureaucrat );
		virtual void	execute( Bureaucrat const& executor ) const = 0;

		// exceptions
		class GradeTooHighException : public std::exception
		{
			public:
				virtual const char*	what() const throw();
		};

		class GradeTooLowException : public std::exception
		{
			public:
				virtual const char*	what() const throw();
		};

		class AlreadySignedException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		class FormNotSignedException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

	private:
		const std::string	_name;
		bool				_is_signed;
		const int			_grade_to_sign;
		const int			_grade_to_excec;
};

// override outstream
std::ostream&	operator<<( std::ostream& os, const AForm& form );

#define RED "\033[31m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define BLUE "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN "\033[36m"
#define RESET "\033[0m"
