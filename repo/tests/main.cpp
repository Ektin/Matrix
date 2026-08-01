/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EktinOpUrims <marvin@42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 15:32:01 by EktinOpUrims      #+#    #+#             */
/*   Updated: 2026/08/01 19:02:12 by EktinOpUrims     ###   ########.fr       */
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
	//std::cout << "Hi there " << num.re() << std::endl;
	std::vector<double> v = {77,66,55,44};
	//std::cout << v << std::endl;
	/*for (auto i: v)
	{
		std::cout << i << ' ';
	}
	std::cout << "WTF\n" << std::endl;
	*/
	Vector<double> vec = {1,2,3};

	Vector<double> vec2 = vec;
	vec2[1] = 111;
	std::cout << vec << std::endl;

	//std::cout << std::fflush << std::endl;
	//std::cout << "Vec2: " << vec2 << std::fflush;
	std::cout << "Vec2: " << vec2 << std::flush << std::endl;
	//std::cout << std::endl;

	//std::cout << std::endl << "I am here" << std::endl;

	Vector<double> vec3 = {1, 2, 3, 4};
	vec2 = vec3;
	try
	{
		vec3[2] = 100;
	}
	catch (std::exception const & e)
	{
		std::cout << e.what() << std::endl;
	}
	try
	{
		vec3[2] = 200;
	}
	catch (std::exception const & e)
	{
		std::cout << e.what() << std::endl;
	}
	std::cout << vec3;
	std::cout << vec3.size() << std::endl;

	vec3.begin();

	Vector<double> vec4 = std::vector<double>({5, 4, 3, 2, 1});
	std::cout << vec4 << std::endl;

	Vector<double> vec5(std::vector<double>({5, 4, 3, 2, 1}));
	std::cout << vec5 << std::endl;

	try
	{
		std::cout << vec5.add(vec4) << (vec4 -= vec5) << -vec4;
		std::cout << vec4.sub(vec5) << std::endl;
		std::cout << "  Mult 2.7: " << vec4.scl(2.7) << std::endl;
		std::cout << (vec4 * (1/2.7)) << std::endl;
		vec4 *= (1/2.7);
		std::cout << 1. * vec3 << std::endl;
	}
	catch (std::exception const & e)
	{
		std::cout << e.what() << std::endl;
	}

	std::cout << "A" << std::endl;
	try
	{
		Complex c = {3, 4};
		std::cout << "B" << std::endl;
		std::cout << Complex(3,4) << std::endl;
		std::initializer_list<Complex> l = {Complex(1, 0), Complex(2, 0), Complex(3, 0)};
		//return (1);
		std::cout << " size: " << l.size() << std::endl;
		std::vector<Complex> v(l);	
		std::cout << " break" << std::endl;
		for (auto i: v)
			std::cout << i << " ";
		std::cout << "C" << std::endl;
		std::cout << std::endl;
		Vector<Complex> v6 = v;
		std::cout << v6 << std::endl;
		Vector<Complex> vec6 = std::vector<Complex>({Complex(1, 0), Complex(2, 0), Complex(3, 0)});
		std::cout << "DD" << std::endl;
		std::cout << vec6 << std::endl;
	}
	catch (std::exception const & e)
	{
		std::cout << e.what() << std::endl;
	}
	return (0);
}
