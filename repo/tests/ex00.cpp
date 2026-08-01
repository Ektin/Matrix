/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ex00.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EktinOpUrims <marvin.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 19:02:20 by EktinOpUrims      #+#    #+#             */
/*   Updated: 2026/08/01 20:33:29 by EktinOpUrims     ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "vecmat.hpp"

int	main()
{
	Vector<Complex> vc = {{0, 1}, {2, 3}, {3, 4}};
	std::cout << vc << std::endl;

	Vector<Complex> v2 = {{1, 1}, {2, 3}, {3, 4}};
	std::cout << vc + v2 << std::endl;

	std::cout << "Ny-ka " << (Complex(3, 5.) == -Complex(0, -1) + Complex(3, 4)) << std::endl;
	
	try
	{
		std::cout << vc[0] / Complex(0) << std::endl;
	}
	catch (std::exception const & e)
	{
		std::cout << e.what() << std::endl;
	}
	vc[0] /= vc[1];
	std::cout << vc << std::endl;

	std::cout << "Casting: " << ((Complex)3.50).re() << std::endl;

	return (0);	
}
