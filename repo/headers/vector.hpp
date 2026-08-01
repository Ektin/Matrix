/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vector.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EktinOpUrims <marvin@42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 16:01:36 by EktinOpUrims      #+#    #+#             */
/*   Updated: 2026/08/01 22:51:14 by EktinOpUrims     ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef VECTOR_HPP
# define VECTOR_HPP

# include <vector>
# include <iostream>
# include <exception>

# include "vecmat.hpp"

template <typename T>
class Vector
{
	private:
		std::vector<T>	_vect;

	private:
		Vector<T>();
	public:
		virtual	~Vector<T>();
		Vector<T>(Vector<T> const &src);
		Vector<T> &	operator=(Vector<T> const &src);
	public:
		template <typename U>
			Vector<T>(Vector<U> const & src);
	public:
		Vector<T>(std::vector<T> const & vect);
		Vector<T>(std::initializer_list<T> list);
		Vector<T>(unsigned int size);
		Vector<T>(unsigned int size, T elem);
	// end of constructors
	public:
		unsigned int size() const;
		T & operator[](int i);
		const T & operator[](int i) const;
		typename std::vector<T>::iterator	begin();
		typename std::vector<T>::const_iterator	begin() const;
		typename std::vector<T>::iterator	end();
		typename std::vector<T>::const_iterator end() const;
		
	// algebraic operations
		// +
		Vector<T> & operator+=(Vector<T> const & scnd);	
		Vector<T> operator+(Vector<T> const & scnd) const;
		Vector<T> & add(Vector<T> const & scnd);
		// -
		Vector<T> operator-() const;
		Vector<T> & operator-=(Vector<T> const & scnd);	
		Vector<T> operator-(Vector<T> const & scnd) const;
		Vector<T> & sub(Vector<T> const & scnd);
		// *
		Vector<T> operator*(T const & a) const;
		Vector<T> & operator*=(T const & a);
		Vector<T> & scl(T const & a);

	//
		Vector<double> re() const;
	// linear combination
		Vector<T> linear_combination_direct(std::vector<Vector<T>> vec_arr, std::vector<T> coeff_arr);

};

template <typename T>
std::ostream &	operator<<(std::ostream & os, Vector<T> const & vec);

template <typename T>
Vector<T> operator*(T a, Vector<T> const & vec);

template<typename T, typename U>
Vector<Complex> operator+(Vector<T> const & frst, Vector<U> const & scnd);

template<typename T, typename U>
Vector<Complex> operator-(Vector<T> const & frst, Vector<U> const & scnd);

template<typename T, typename U>
Vector<Complex> operator*(Vector<T> const & frst, Vector<U> const & scnd);

template<typename T, typename U>
Vector<Complex> operator/(Vector<T> const & frst, Vector<U> const & scnd);

#endif // VECTOR_HPP
