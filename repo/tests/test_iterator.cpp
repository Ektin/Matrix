/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_iterator.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: EktinOpUrims <marvin.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 13:58:36 by EktinOpUrims      #+#    #+#             */
/*   Updated: 2026/08/01 14:08:01 by EktinOpUrims     ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

class MyClass
{
private:
public:
    double* _arr;
    int _size;

public:
    double& operator[](int i);
    const double& operator[](int i) const;

    double* begin();
    double* end();

    const double* begin() const;
    const double* end() const;

    int size() const;
};

double* MyClass::begin()
{
    return _arr;
}

double* MyClass::end()
{
    return _arr + _size;
}

const double* MyClass::begin() const
{
    return _arr;
}

const double* MyClass::end() const
{
    return _arr + _size;
}

std::ostream& operator<<(std::ostream& os, MyClass const& vec)
{
    for (auto i : vec)
        os << i << " ";

    return os;
}

int	main()
{
	MyClass obj;

	obj._arr = (double *)malloc(sizeof(double) * 5);
	obj._arr[0] = 3;
	obj._arr[1] = 5;
	obj._arr[2] = 7;
	obj._arr[3] = 9;
	obj._arr[4] = 11;
	obj._size = 5;

	std::cout << obj << std::endl;

	free(obj._arr);
	obj._arr = NULL;
	return (0);
}
