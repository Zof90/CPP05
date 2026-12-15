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

int main()
{
    try
    {
        Bureaucrat b("zof", 0);
    }
    catch(const std::exception &e)
    {
        std::cout << "Caught exception: " << std::endl;
        std::cout << e.what() << std::endl;
    }
}