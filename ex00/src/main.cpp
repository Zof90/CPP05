/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: schouite <schouite@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:14:24 by schouite          #+#    #+#             */
/*   Updated: 2026/12/04 13:14:24 by schouite         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include <exception>

int	main(void)
{
	try
	{
		Bureaucrat b("zof", 1);
		std::cout << b << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "Caught exception: ";
		std::cout << e.what() << std::endl;
	}
}