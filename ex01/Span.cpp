/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oamairi <oamairi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 23:31:05 by oamairi           #+#    #+#             */
/*   Updated: 2026/07/06 18:30:21 by oamairi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <algorithm>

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

void	Span::addMultipleNumbers(std::vector<int>::iterator begin, std::vector<int>::iterator end)
{
	for (std::vector<int>::iterator i = begin; i != end; i++)
	{
		if (this->_tab.size() >= this->_size)
			throw Span::SpanFullException();
		this->_tab.push_back(*i);
	}
}

size_t	Span::longestSpan(void)
{
	int		max = 0;
	long	min = LONG_MAX;

	if (this->_tab.size() == 0 || this->_tab.size() == 1)
		throw Span::SpanTooShortException();
	for (size_t i = 0; i < this->_tab.size(); i++)
	{
		if (max < this->_tab.at(i))
			max = this->_tab.at(i);
	}
	for (size_t i = 0; i < this->_tab.size(); i++)
	{
		if (min > this->_tab.at(i))
			min = this->_tab.at(i);
	}
	return (size_t) (max - min);
}

size_t	Span::shortestSpan(void)
{
	long long	size = LONG_MAX;

	if (this->_tab.size() == 0 || this->_tab.size() == 1)
		throw Span::SpanTooShortException();
	std::vector<int> temp = this->_tab;
	std::sort(temp.begin(), temp.end());
	for (size_t i = 1; i < temp.size(); i++)
	{
		if (size > (temp.at(i) - temp.at(i - 1)))
			size = (temp.at(i) - temp.at(i - 1));
	}
	return (size_t) size;
}

Span	&Span::operator=(const Span &obj)
{
	if (this != &obj)
	{
		this->_size = obj._size;
		this->_tab.clear();
		for (size_t i = 0; i < obj._tab.size(); i++)
			this->_tab.push_back(obj._tab.at(i));
	}
	return *this;
}

const char* Span::SpanTooShortException::what() const throw()
{
	return "Span is too short";
}

const char* Span::SpanFullException::what() const throw()
{
	return "Span is full";
}

Span::~Span() {};
