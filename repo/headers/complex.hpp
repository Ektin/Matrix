/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EktinOpUrims <marvin@42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 15:21:34 by EktinOpUrims      #+#    #+#             */
/*   Updated: 2026/08/01 22:50:06 by EktinOpUrims     ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef COMPLEX_HPP
# define COMPLEX_HPP

# include <ostream>

class Complex
{
	private:
		double	_a;
		double	_b;
		//double	_r;
		//double	_phi;

	public:
		Complex(double a, double b): _a(a), _b(b){};
		Complex(double a): _a(a), _b(0){};
	
		double	& re() {return this->_a;}
		double	re() const {return this->_a;}
		double	& im() {return this->_b;}
		double	im() const {return this->_b;}

	//public: // if std::vector<Complex>(3), but also std::vector<Complex>(3, 0)
	private:
		Complex(){};

	public:
		~Complex(){};
		Complex(Complex const & src);
		Complex & operator=(Complex const & src);

	public:
		Complex operator+(Complex const & scnd) const;
		Complex & operator+=(Complex const & scnd);
		bool	operator==(Complex const & scnd) const;
		Complex operator-() const;
		Complex operator-(Complex const & scnd) const;
		Complex & operator-=(Complex const & scnd);
		Complex operator*(Complex const & scnd) const;
		Complex & operator*=(Complex const & scnd);	
		Complex operator/(double scnd) const;
		Complex operator/(Complex const & scnd) const;
		double r2() const;
		//Complex & operator/=(double scnd);	
		Complex & operator/=(Complex const & scnd);	
		double abs() const;
		Complex conj() const;
};

std::ostream & operator<<(std::ostream & os, Complex const & c);

Complex operator+(double f, Complex const & s);
Complex operator-(double f, Complex const & s);
Complex operator*(double f, Complex const & s);
Complex operator/(double f, Complex const & s);

#endif // COMPLEX_HPP
