/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 18:04:11 by yuknakas          #+#    #+#             */
/*   Updated: 2026/08/04 21:49:02 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include <fstream>
#include "AForm.hpp"

// --------------------- ShubberyCreationFrom Class -------------------------

class ShrubberyCreationForm : public AForm
{
	public:
		// constructors
		ShrubberyCreationForm( void );
		ShrubberyCreationForm( std::string target );
		ShrubberyCreationForm( const ShrubberyCreationForm& other );

		// copy assignment operator
		ShrubberyCreationForm&	operator=( const ShrubberyCreationForm& other );

		// destructor
		virtual ~ShrubberyCreationForm();

		// getters
		std::string	getTarget( void ) const;

		// member funcs
		void	execute( Bureaucrat const& executor) const;

	private:
		std::string	_target;
};
