/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EktinOpUrims <marvin@42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 15:32:01 by EktinOpUrims      #+#    #+#             */
/*   Updated: 2026/07/31 19:52:52 by EktinOpUrims     ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include "vecmat.hpp"
//#include "complex.hpp"
//#include "vector.hpp"
//#include "vector.tpp"

int	main(int , char **)
{
	Complex	num = Complex(3, 4);
	std::cout << "Hi there\n" << num.a();
	std::vector<double> v = {1,2,3,4};
	//std::cout << v << std::endl;
	for (auto i: v)
	{
		std::cout << i << ' ';
	}
	Vector<double> vec;

	Vector<double> vec2 = vec;

	return (0);
}
