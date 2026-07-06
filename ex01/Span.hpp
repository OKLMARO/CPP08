/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oamairi <oamairi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 23:15:17 by oamairi           #+#    #+#             */
/*   Updated: 2026/07/06 18:21:23 by oamairi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <vector>
#include <climits>
#include <iostream>

class Span
{
private:
	std::vector<int>	_tab;
	unsigned int		_size;
public:
	Span();
	Span(unsigned int N);
	Span(const Span &obj);

	void	addNumber(int n);
	size_t	longestSpan(void);
	size_t	shortestSpan(void);
	void	addMultipleNumbers(std::vector<int>::iterator begin, std::vector<int>::iterator end);

	Span	&operator=(const Span &obj);

	class SpanFullException : public std::exception
	{
		public:
			virtual const char* what() const throw();
	};

	class SpanTooShortException : public std::exception
	{
		public:
			virtual const char* what() const throw();
	};

	~Span();
};
