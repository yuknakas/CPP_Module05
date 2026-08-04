/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 22:39:39 by yuknakas          #+#    #+#             */
/*   Updated: 2026/08/04 22:43:51 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

// --------------------------- Intern Class ----------------------------------

class Intern
{
	public:
		// constructors
		Intern( void );
		Intern( const Intern& other );

		// copy assignment operator
		Intern&	operator=( const Intern& other );

		// destructor
		~Intern();

		// member functions
		AForm*	makeForm( std::string form_type, std::string target );
};
