/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sofianechouiter <sofianechouiter@studen    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:59:40 by schouite          #+#    #+#             */
/*   Updated: 2026/12/22 16:18:25 by sofianechou      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <ostream>

Form::Form() : _name("Default"), _signGrade(1), _execGrade(1), _isSigned(false)
{
}

Form::Form(const std::string &name, const int signGrade,
	const int execGrade) : _name(name), _signGrade(signGrade),
	_execGrade(execGrade), _isSigned(false)
{
	std::cout << "Constructor called" << std::endl;
	checkLevel(signGrade);
	checkLevel(execGrade);
}
Form::Form(const Form &other) : _name(other._name),
	_signGrade(other._signGrade), _execGrade(other._execGrade)
{
	std::cout << "Copy constructor called" << std::endl;
	if (this != &other)
		*this = other;
}
Form &Form::operator=(const Form &other)
{
	_isSigned = other._isSigned;
	return (*this);
}

Form::~Form()
{
	std::cout << "Destructor called" << std::endl;
}

void Form::beSigned(const Bureaucrat &b)
{
	if (b.getGrade() > this->_signGrade)
		throw GradeTooLowException();
	_isSigned = true;
}

void Form::checkLevel(int grade)
{
	if (grade < 1)
		throw GradeTooHighException();
	else if (grade > 150)
		throw GradeTooLowException();
}

const char *Form::GradeTooHighException::what() const throw()
{
	return ("Grade too high");
}
const char *Form::GradeTooLowException::what() const throw()
{
	return ("Grade too low");
}
const std::string &Form::getName() const
{
	return (_name);
}

bool Form::getSigned() const
{
	return (_isSigned);
}
int Form::getSignGrade() const
{
	return (_signGrade);
}
int Form::getExecGrade() const
{
	return (_execGrade);
}
std::ostream &operator<<(std::ostream &out, const Form &other)
{
	out << "form name: " << other.getName() << std::endl;
	out << "sign grade: " << other.getSignGrade() << std::endl;
	out << "execution grade: " << other.getExecGrade() << std::endl;
	out << "is signed: " << std::endl;
	if (other.getSigned())
		out << "yes" << std::endl;
	else
		out << "no" << std::endl;
	return (out);
}
