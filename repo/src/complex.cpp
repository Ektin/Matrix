/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EktinOpUrims <marvin.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 17:57:50 by EktinOpUrims      #+#    #+#             */
/*   Updated: 2026/08/01 22:51:17 by EktinOpUrims     ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "complex.hpp"
#include "vecmat.hpp"

Complex::Complex(Complex const & src)
{
	if (DEBUG_COMPLEX)
		std::cout << "    Complex copy constructor" << std::endl;
	*this = src;
}

Complex	& Complex::operator=(Complex const & src)
{
	if (DEBUG_COMPLEX)
		std::cout << "    Complex operator=" << std::endl;
	if (this != &src)
	{
		this->_a = src.re();
		this->_b = src.im();
	}
	return (*this);
}

std::ostream & operator<<(std::ostream & os, Complex const & c)
{
	os << "(" << c.re() << ", " << c.im() << ")";
	return (os);
}

Complex Complex::operator+(Complex const & scnd) const
{
	return Complex(this->re() + scnd.re(), this->im() + scnd.im());
}

Complex operator+(double f, Complex const & s)
{
	return (s+f);
}

Complex & Complex::operator+=(Complex const & scnd)
{
	this->re() += scnd.re();
	this->im() += scnd.im();
	return (*this);
}

bool	Complex::operator==(Complex const & scnd) const
{
	if (this->re() == scnd.re() && this->im() == scnd.im())
		return (true);
	return (false);
}

Complex	Complex::operator-() const
{
	return Complex(-this->re(), -this->im());
}

Complex	Complex::operator-(Complex const & scnd) const
{
	return Complex(this->re() - scnd.re(), this->im() - scnd.im());
}

Complex operator-(double f, Complex const & s)
{
	return (Complex(f) - s);
}

Complex & Complex::operator-=(Complex const & scnd)
{
	this->re() -= scnd.re();
	this->im() -= scnd.im();
	return (*this);
}

Complex	Complex::operator*(Complex const & scnd) const
{
	
	return Complex(this->re() * scnd.re() - this->im() * scnd.im(), 
					this->re() * scnd.im() + this->im() * scnd.re());
}

Complex operator*(double f, Complex const & s)
{
	return (Complex(f) * s);
}

Complex & Complex::operator*=(Complex const & scnd)
{
	this->re() = this->re() * scnd.re() - this->im() * scnd.im();
	this->im() = this->re() * scnd.im() + this->im() * scnd.re();
	return (*this);
}

Complex Complex::operator/(double scnd) const
{
	if (scnd == 0)
		throw std::domain_error("Zero division by double");
	return Complex(this->re()/scnd, this->im()/scnd);
}

Complex operator/(double f, Complex const & s)
{
	return (Complex(f) / s);
}

Complex	Complex::operator/(Complex const & scnd) const
{
	if (scnd == Complex(0,0))
		throw std::domain_error("Zero division encountered");
	return (*this) * scnd.conj() / scnd.r2();
}

double Complex::r2() const
{
	return (this->re() * this->re() + this->im() * this->im());
}

Complex & Complex::operator/=(Complex const & scnd)
{
	*this = (*this) / scnd;
	return (*this);
}

Complex Complex::conj() const
{
	return Complex(this->re(), -this->im());
}
