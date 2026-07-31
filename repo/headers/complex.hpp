/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EktinOpUrims <marvin@42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 15:21:34 by EktinOpUrims      #+#    #+#             */
/*   Updated: 2026/07/30 15:44:33 by EktinOpUrims     ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef COMPLEX_HPP
# define COMPLEX_HPP

class Complex
{
	private:
		double	_a;
		double	_b;
		double	_r;
		double	_phi;

	public:
		Complex(double a, double b): _a(a), _b(b){};
		double	a(){return this->_a;}

	private:
		Complex();

	public:
		~Complex(){};
};

#endif // COMPLEX_HPP
