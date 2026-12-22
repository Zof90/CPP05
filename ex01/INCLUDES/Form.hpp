/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sofianechouiter <sofianechouiter@studen    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:59:43 by schouite          #+#    #+#             */
/*   Updated: 2026/12/21 21:10:51 by sofianechou      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

#include <exception>
class	Bureaucrat;
# include <string>
# include <iostream>

class Form
{
  public:
	Form();
	Form(const std::string& name, const int signGrade, const int execGrade);
	Form(const Form &other);
	Form &operator=(const Form &other);
	~Form();
	const std::string& getName() const;
	int getSignGrade() const;
	int getExecGrade() const;
	bool getSigned() const;
    void beSigned(const Bureaucrat& b);
	void checkLevel(int grade);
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
	const std::string _name;
	const int _signGrade;
	const int _execGrade;
    bool _isSigned;
};

std::ostream &operator<<(std::ostream &out, const Form &other);

#endif
