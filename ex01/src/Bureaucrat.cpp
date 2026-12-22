/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sofianechouiter <sofianechouiter@studen    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:14:10 by schouite          #+#    #+#             */
/*   Updated: 2026/12/22 15:58:44 by sofianechou      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

Bureaucrat::Bureaucrat() : _name("Default"), _grade(150)
{
	std::cout << "Default constructor called!" << std::endl;
}
Bureaucrat::Bureaucrat(std::string name, int grade) : _name(name), _grade(grade)
{
	std::cout << "Constructor called!" << std::endl;
	checkLevel(_grade);
}
Bureaucrat::Bureaucrat(const Bureaucrat &other) : _name(other._name)
{
	std::cout << "Copy constructor called!" << std::endl;
	if (this != &other)
		*this = other;
}
Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
	_grade = other._grade;
	return (*this);
}
Bureaucrat::~Bureaucrat()
{
	std::cout << "Destructor called!" << std::endl;
}
const std::string &Bureaucrat::getName() const
{
	return (_name);
}
int Bureaucrat::getGrade() const
{
	return (_grade);
}
std::ostream &operator<<(std::ostream &out, const Bureaucrat &b)
{
	out << b.getName() << ", bureaucrat grade " << b.getGrade() << "." << std::endl;
	return (out);
}
Bureaucrat &Bureaucrat::operator++(int)
{
	checkLevel(_grade - 1);
	_grade--;
	std::cout << "Grade successfully incremented." << std::endl;
	return (*this);
}
Bureaucrat &Bureaucrat::operator--(int)
{
	checkLevel(_grade + 1);
	_grade++;
	std::cout << "Grade successfully decremented." << std::endl;
	return (*this);
}
void Bureaucrat::checkLevel(int grade)
{
	if (grade < 1)
		throw GradeTooHighException();
	else if (grade > 150)
		throw GradeTooLowException();
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("Grade is too high!");
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("Grade is too low!");
}
void Bureaucrat::signForm(Form& f)
{

	try
	{
		f.beSigned(*this);		
		std::cout << _name << " signed " << f.getName() << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << _name << " couldn't sign " << f.getName() << " because " << e.what() << "." << std::endl;
	}
}