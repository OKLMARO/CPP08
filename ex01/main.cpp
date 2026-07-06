/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oamairi <oamairi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 12:55:04 by oamairi           #+#    #+#             */
/*   Updated: 2026/07/06 18:33:04 by oamairi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <list>
#include "Span.hpp"

/*int	main(void)
{
	Span sp(5);

	try {
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		sp.addNumber(100);
	} catch (std::exception &e) {
		std::cout << "Add error: " << e.what() << "\n";
	}

	try {
		std::cout << "longestSpan = " << sp.longestSpan() << "\n";
	} catch (std::exception &e) {
		std::cout << "longestSpan error: " << e.what() << "\n";
	}

	try {
		std::cout << "shortestSpan = " << sp.shortestSpan() << "\n";
	} catch (std::exception &e) {
		std::cout << "shortestSpan error: " << e.what() << "\n";
	}

	Span empty(3);
	try {
		std::cout << "longestSpan = " << empty.longestSpan() << "\n";
	} catch (std::exception &e) {
		std::cout << "longestSpan error: " << e.what() << "\n";
	}
	try {
		std::cout << "shortestSpan = " << empty.longestSpan() << "\n";
	} catch (std::exception &e) {
		std::cout << "shortestSpan error: " << e.what() << "\n";
	}

	Span big(10000);
	for (int i = 0; i < 10000; i++)
		big.addNumber(i);

	try {
		std::cout << "big longestSpan = " << big.longestSpan() << "\n";
		std::cout << "big shortestSpan = " << big.shortestSpan() << "\n";
	} catch (std::exception &e) {
		std::cout << "big error: " << e.what() << "\n";
	}

	std::vector<int> test;
	test.push_back(5);
	test.push_back(6);
	test.push_back(7);

	Span spa(3);

	std::vector<int>::iterator a = test.begin();
	std::vector<int>::iterator b = test.end();

	spa.addMultipleNumbers(a, b);

	try {
		std::cout << "spa longestSpan = " << spa.longestSpan() << "\n";
		std::cout << "spa shortestSpan = " << spa.shortestSpan() << "\n";
	} catch (std::exception &e) {
		std::cout << "spa error: " << e.what() << "\n";
	}

	return 0;
}*/

int	main(void)
{
	Span sp = Span(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;

	return 0;
}
