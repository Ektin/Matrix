/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vector.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EktinOpUrims <marvin@42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 16:01:36 by EktinOpUrims      #+#    #+#             */
/*   Updated: 2026/07/31 19:57:56 by EktinOpUrims     ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef VECTOR_HPP
# define VECTOR_HPP

# include <vector>
# include <iostream>

template <typename T>
class Vector
{
	private:
	public:
		std::vector<T>	_vect;

	private:
	public:
		Vector<T>();
	public:
		virtual	~Vector<T>();
		Vector<T>(Vector<T> const &src);
		Vector<T> &	operator=(Vector<T> const &src);
};

#endif // VECTOR_HPP
