/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vector.tpp.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EktinOpUrims <marvin@42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 16:31:37 by EktinOpUrims      #+#    #+#             */
/*   Updated: 2026/08/01 22:53:09 by EktinOpUrims     ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "vector.hpp"
#include "vecmat.hpp"

template <typename T>
Vector<T>::Vector()
{
	if (DEBUG_VECTOR)
		std::cout << "\n\033[105mVector default constructor\033[0m" << std::endl;
}

template <typename T>
Vector<T>::~Vector()
{
	if (DEBUG_VECTOR)
		std::cout << "\n\033[101mVector destructor\033[0m" << std::endl;
}

template <typename T>
Vector<T>::Vector(Vector<T> const & src)
{
	if (DEBUG_VECTOR)
		std::cout << "\n\033[106m\033[90mVector copy constructor\033[0m" << std::endl;
	*this = src;
}

template <typename T>
Vector<T> & Vector<T>::operator= (Vector<T> const & src)
{
	if (DEBUG_VECTOR)
		std::cout << "\n\033[104mVector assign operator\033[0m" << std::endl;
	if (this != & src)
	{
		this->_vect = src._vect;
	}
	return (*this);
}

template <typename T>
template <typename U>
Vector<T>::Vector(Vector<U> const & src)
{
	//if (src.size() == 0)
	//	throw std::exception("Error: initializing from empty Vector");
	_vect = std::vector<T>(src.size(), 0);
	for (unsigned int i = 0; i < src.size(); ++i)
	{
		std::cout << "So i=" << i << " " << src[i] << std::endl;
		_vect[i] = src[i];
	}
}

template <typename T>
Vector<double> Vector<T>::re() const
{
	//if constexpr (std::is_same<T, double>::value)
	//if (is_same<T, double>::value)
	//{
	//	return (*this);
	//}
	Vector<double> res(this->size());
	//if constexpr (std::is_same<T, class Complex>::value)
	//if (is_same<T, class Complex>::value)
	{
		//std::cout << "How we are here " << *this << std::endl;
		for (unsigned int i=0; i<this->size(); ++i)
		{
			std::cout << "Kak tak i=" << i << " " << (*this)[i] << std::endl;
			res[i] = RealPart<T>::get((*this)[i]);
		}
	}
	return (res);	
}

template <typename T>
std::ostream & operator<<(std::ostream & os, Vector<T> const & vec)
{
	for (auto i: vec)
	{
		os << i << " ";
	}
	// or
	//for (unsigned int i = 0; i < vec.size(); ++i)
	//	os << vec[i] << " ";
	return (os);
}

template <typename T>
Vector<T>::Vector(std::vector<T> const & vec): _vect(vec)
{
	if (DEBUG_VECTOR)
		std::cout << "\n\033[102m\033[94mstd::vector constructor\033[0m" << std::endl;
}

template <typename T>
Vector<T>::Vector(std::initializer_list<T> list):_vect(list)
{
	if (DEBUG_VECTOR)
		std::cout << "\n\033[102m\033[90mInitializer constructor\033[0m" << std::endl;
}

template <typename T>
Vector<T>::Vector(unsigned int size)
{
	_vect = std::vector<T>(size, (T)0);
}

template <typename T>
Vector<T>::Vector(unsigned int size, T elem)
{
	_vect = std::vector<T>(size, elem);
}

template <typename T>
unsigned int Vector<T>::size() const
{
	return (this->_vect.size());
}

template <typename T>
T & Vector<T>::operator[](int i)
{
	if (i < 0 || i > this->size())
	{
		throw std::invalid_argument("Trying to access out of range element: " + std::to_string(i));
	}
	return (this->_vect[i]);
}

template <typename T>
const T & Vector<T>::operator[](int i) const
{
	return (this->_vect[i]);
}

template <typename T>
typename std::vector<T>::iterator	Vector<T>::begin()
{
	return (this->_vect.begin());
}

template <typename T>
typename std::vector<T>::const_iterator	Vector<T>::begin() const
{
	return (this->_vect.begin());
}

template <typename T>
typename std::vector<T>::iterator	Vector<T>::end()
{
	return (this->_vect.end());
}

template <typename T>
typename std::vector<T>::const_iterator	Vector<T>::end() const
{
	return (this->_vect.end());
}

// algebraic operations
// +
template <typename T>
Vector<T> &	Vector<T>::operator+=(Vector<T> const & scnd)
{
	if (this->size() != scnd.size())
	{
		throw std::invalid_argument("Trying to add incompatible vectors of sizes " + std::to_string(this->size()) + " and " + std::to_string(scnd.size()));
	}
	for (unsigned int i=0; i < this->size(); i++)
	{
		(*this)[i] += scnd[i];
	}
	return (*this);
}

template <typename T>
Vector<T> Vector<T>::operator+(Vector<T> const & scnd) const
{
	if (this->size() != scnd.size())
	{
		throw std::invalid_argument("Trying to add incompatible vectors of sizes " + std::to_string(this->size()) + " and " + std::to_string(scnd.size()));
	}
	Vector<T> res = (*this);
	for (unsigned int i=0; i < this->size(); i++)
	{
		res[i] += scnd[i];
	}
	return (res);
}

template <typename T>
Vector<T> & Vector<T>::add(Vector<T> const & scnd)
{
	return ((*this) += scnd);
}

// -
template <typename T>
Vector<T> Vector<T>::operator-() const
{
	Vector<T> res = *this;
	// we use auto & since we want to change elements
	for (auto & i: res)
		i = -i;
	return (res);
}

template <typename T>
Vector<T> & Vector<T>::operator-=(Vector<T> const & scnd)
{
	if (this->size() != scnd.size())
		throw std::invalid_argument("Trying to subtract inconsistent vector"\
			+ std::string(" of sizes ") + std::to_string(this->size()) + " and " \
			+ std::to_string(scnd.size()));
	for (unsigned int i=0; i < this->size(); i++)
		this->operator[](i) -= scnd[i];
	return (*this);
}

template <typename T>
Vector<T> Vector<T>::operator-(Vector<T> const & scnd) const
{
	if (this->size() != scnd.size())
		throw std::invalid_argument("Trying to subtract inconsistent vector"\
			" of sizes " + std::to_string(this->size()) + " and " \
			+ std::to_string(scnd.size()));
	Vector<T> res = *this;
	for (unsigned int i=0; i < this->size(); i++)
		res[i] -= scnd[i];
	return (res);
}

template <typename T>
Vector<T> & Vector<T>::sub(Vector<T> const & scnd)
{
	return ((*this) -= scnd);
}

// *
template <typename T>
Vector<T> Vector<T>::operator*(T const & a) const
{
	Vector<T> res = *this;
	for (auto & i: res)
		i *= a;
	std::cout << "C" << std::endl;
	return (res);
}

template <typename T>
Vector<T> & Vector<T>::operator*=(T const & a)
{
	std::cout << "    A" << std::endl;
	for (auto & i: *this)
		i *= a;
	return (*this);
}

template <typename T>
Vector<T> & Vector<T>::scl(T const & a)
{
	(*this) *= a;
	return (*this);
}

template <typename T>
Vector<T> operator*(T a, Vector<T> const & vec)
{
	return (vec * a);
}

// linear combination
template <typename T>
Vector<T>	Vector<T>::linear_combination_direct(std::vector<Vector<T>> vec_arr, \
											std::vector<T> coeff_arr)
{
	if (vec_arr.size() != coeff_arr.size())
	{
		throw std::invalid_argument("Error: linear combination with mismatched sets of vectors and coefficients");
	}
	if (0 == vec_arr.size())
	{
		throw std::invalid_argument("Error: linear combination of empty set of vectors");
	}
	Vector<T> res = Vector<T>(vec_arr[0].size());
}

// start combining double and Complex arrays

template <typename T, typename U>
Vector<Complex> operator+(Vector<T> const & frst, Vector<U> const & scnd)
{
	if (frst.size() != scnd.size())
		throw std::invalid_argument("Adding vectors of different types and different sizes");
	Vector<Complex> res(frst.size(), 0);
	for (unsigned int i=0; i<frst.size(); ++i)
	{
		res[i] = frst[i] + scnd[i];
	}
	return (res);
}

template <typename T, typename U>
Vector<Complex> operator-(Vector<T> const & frst, Vector<U> const & scnd)
{
	if (frst.size() != scnd.size())
		throw std::invalid_argument("Adding vectors of different types and different sizes");
	Vector<Complex> res(frst.size(), 0);
	for (unsigned int i=0; i<frst.size(); ++i)
	{
		res[i] = frst[i] - scnd[i];
	}
	return (res);
}

template <typename T, typename U>
Vector<Complex> operator*(Vector<T> const & frst, Vector<U> const & scnd)
{
	if (frst.size() != scnd.size())
		throw std::invalid_argument("Adding vectors of different types and different sizes");
	Vector<Complex> res(frst.size(), 0);
	for (unsigned int i=0; i<frst.size(); ++i)
	{
		res[i] = frst[i] * scnd[i];
	}
	return (res);
}

template <typename T, typename U>
Vector<Complex> operator/(Vector<T> const & frst, Vector<U> const & scnd)
{
	if (frst.size() != scnd.size())
		throw std::invalid_argument("Adding vectors of different types and different sizes");
	Vector<Complex> res(frst.size(), 0);
	for (unsigned int i=0; i<frst.size(); ++i)
	{
		res[i] = frst[i] / scnd[i];
	}
	return (res);
}

// end combining double and Complex arrays
