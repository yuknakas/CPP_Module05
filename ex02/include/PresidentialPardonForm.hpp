/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 21:15:12 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/26 19:00:26 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include "AForm.hpp"

// --------------------- PresidentialPardonForm Class -------------------------

class PresidentialPardonForm : public AForm
{
	public:
		// constructors
		PresidentialPardonForm( void );
		PresidentialPardonForm( std::string target );
		PresidentialPardonForm( const PresidentialPardonForm& other );

		// copy assignment operator
		PresidentialPardonForm&	operator=( const PresidentialPardonForm& other );

		// destructor
		virtual ~PresidentialPardonForm();

		// getters
		std::string	getTarget( void ) const;

		// member funcs
		void	execute( Bureaucrat const& executor) const;

	private:
		std::string	_target;
};
