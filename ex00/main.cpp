/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oamairi <oamairi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 22:02:45 by oamairi           #+#    #+#             */
/*   Updated: 2026/07/05 22:51:53 by oamairi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <list>
#include <vector>
#include <iostream>
#include "easyfind.hpp"

int main()
{
	std::vector<int> v;
	for (int i = 0; i < 5; i++)
		v.push_back(i);
	
	std::list<int> l;
	l.push_back(42);
	l.push_back(21);

	std::vector<int>::pointer q = easyfind(v, 4);
	std::vector<int>::pointer w = easyfind(v, 4);
	std::list<int>::pointer e = easyfind(l, 21);

	if (q)
		std::cout << "q = " << *q << "\n";
	else
		std::cout << "q = NULL\n";
	
	if (w)
		std::cout << "w = " << *w << "\n";
	else
		std::cout << "w = NULL\n";
	
	if (e)
		std::cout << "e = " << *e << "\n";
	else
		std::cout << "e = NULL\n";

	return 0;
}
