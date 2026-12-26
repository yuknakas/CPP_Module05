/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 21:06:01 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/26 19:00:20 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include <cstdlib>
#include "AForm.hpp"

// --------------------- RobotomyRequestForm Class -------------------------

class RobotomyRequestForm : public AForm
{
	public:
		// constructors
		RobotomyRequestForm( void );
		RobotomyRequestForm( std::string target );
		RobotomyRequestForm( const RobotomyRequestForm& other );

		// copy assignment operator
		RobotomyRequestForm&	operator=( const RobotomyRequestForm& other );

		// destructor
		virtual ~RobotomyRequestForm();

		// getters
		std::string	getTarget( void ) const;

		// member funcs
		void	execute( Bureaucrat const& executor) const;

	private:
		std::string	_target;
};
