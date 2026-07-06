/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oamairi <oamairi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 23:15:17 by oamairi           #+#    #+#             */
/*   Updated: 2026/07/05 23:56:51 by oamairi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <vector>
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

	Span	&operator=(const Span &obj);

	class SpanFullException : public std::exception
	{
		public:
			virtual const char* what() const throw()
			{
				return "Span is full";
			}
	};

	~Span();
};
