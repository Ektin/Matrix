/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   aux.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EktinOpUrims <marvin.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 21:34:44 by EktinOpUrims      #+#    #+#             */
/*   Updated: 2026/08/01 22:27:55 by EktinOpUrims     ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AUX_HPP
# define AUX_HPP

# include "complex.hpp"

template <typename T>
struct RealPart
{
	static double get(T const & x);
};

template <>
struct RealPart<double>
{
	static double get(double const & x)
	{
		return (x);
	}
};

template<>
struct RealPart<Complex>
{
	static double get(Complex const &x)
	{
		return (x.re());
	}
};

/*
template<typename A, typename B>
struct is_same
{
	static const bool value = false;
};

template<typename A>
struct is_same<A, A>
{
	static const bool value = true;
};
*/

#endif // AUX_HPP
