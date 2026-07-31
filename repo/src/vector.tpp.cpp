/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vector.tpp.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EktinOpUrims <marvin@42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 16:31:37 by EktinOpUrims      #+#    #+#             */
/*   Updated: 2026/07/31 19:56:40 by EktinOpUrims     ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "vector.hpp"

template <typename T>
Vector<T>::Vector()
{
	if (DEBUG)
		std::cout << "\n\033[105mVector default constructor\033[0m" << std::endl;
}

template <typename T>
Vector<T>::~Vector()
{
	if (DEBUG)
		std::cout << "\n\033[101mVector destructor\033[0m" << std::endl;
}

template <typename T>
Vector<T>::Vector(Vector<T> const & src)
{
	if (DEBUG)
		std::cout << "\n\033[106mVector copy constructor\033[0m" << std::endl;
	*this = src;
}

template <typename T>
Vector<T> & Vector<T>::operator= (Vector<T> const & src)
{
	if (DEBUG)
		std::cout << "\n\033[104mVector assign operator\033[0m" << std::endl;
	if (this != & src)
	{
	}
	return (*this);
}
