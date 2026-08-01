/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ex01.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EktinOpUrims <marvin.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 20:33:33 by EktinOpUrims      #+#    #+#             */
/*   Updated: 2026/08/01 22:53:37 by EktinOpUrims     ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "vecmat.hpp"
//#include "vector.hpp"
//#include "vector.tpp.cpp"

int	main()
{

	//std::cout << is_same<Complex, class Complex>::value << std::endl;

	Vector<double> vec = {2, 4.1, 5.};
	Vector<Complex> vec2 = vec.re();

	std::cout << vec / vec2 << std::endl;
	std::cout << vec2 << std::endl;
}
