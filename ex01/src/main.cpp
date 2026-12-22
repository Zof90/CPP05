/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sofianechouiter <sofianechouiter@studen    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:14:24 by schouite          #+#    #+#             */
/*   Updated: 2026/12/22 16:10:08 by sofianechou      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int	main(void)
{
	try
	{
		Bureaucrat b("bob", 1);
		Form f("Budge", 1, 1);
		b.signForm(f);
    }
	catch (std::exception &e)
	{
		std::cout << "Caught exception: ";
		std::cout << e.what() << std::endl;
	}
}