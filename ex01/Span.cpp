/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oamairi <oamairi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 23:31:05 by oamairi           #+#    #+#             */
/*   Updated: 2026/07/06 00:34:56 by oamairi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() : _size(0) {};

Span::Span(unsigned int N) : _size(N) {};

Span::Span(const Span &obj) : _size(obj._size)
{
	for (size_t i = 0; i < obj._tab.size(); i++)
		this->_tab.push_back(obj._tab.at(i));
}

void	Span::addNumber(int n)
{
	if (this->_tab.size() >= this->_size)
		throw Span::SpanFullException();
	else
		this->_tab.push_back(n);
}

size_t	Span::longestSpan(void)
{
	size_t	size = 0;

	if (this->_size == 0)
		throw Span
	for (size_t i = 0; i < this->_tab.size() - 1; i++)
	{
		for (size_t j = 1; j < this->_tab.size(); j++)
		{
			if (this->_tab.at(i) > this->_tab.at(j))
			{
				if (size < (this->_tab.at(i) - this->_tab.at(j)))
					size = this->_tab.at(i) - this->_tab.at(j);
			}
			else
			{
				if (size < (this->_tab.at(j) - this->_tab.at(i)))
					size = this->_tab.at(j) - this->_tab.at(i);
			}
		}
	}
	return size;
}

Span	&Span::operator=(const Span &obj)
{
	if (this != &obj)
	{
		this->_size = obj._size;
		for (size_t i = 0; i < obj._tab.size(); i++)
			this->_tab.push_back(obj._tab.at(i));
	}
	return *this;
}
