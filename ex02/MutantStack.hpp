/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oamairi <oamairi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 18:49:33 by oamairi           #+#    #+#             */
/*   Updated: 2026/07/06 19:23:40 by oamairi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <stack>
#include <deque>

template <typename T>
class MutantStack : public std::stack<T>
{
public:
	typedef typename std::deque<T>::iterator iterator;

	MutantStack();
	MutantStack(const MutantStack &obj);

	iterator end();
	iterator begin();

	MutantStack<T>	&operator=(const MutantStack &obj);

	~MutantStack();
};

template <typename T>
MutantStack<T>::MutantStack() {};

template <typename T>
MutantStack<T>::MutantStack(const MutantStack &obj) : std::stack<T>(obj) {};

template <typename T>
typename MutantStack<T>::iterator MutantStack<T>::end()
{
	return this->c.end();
}

template <typename T>
typename MutantStack<T>::iterator	MutantStack<T>::begin()
{
	return this->c.begin();
}

template <typename T>
MutantStack<T>	&MutantStack<T>::operator=(const MutantStack &obj)
{
	if (this != &obj)
		std::stack<T>::operator=(obj);
	return *this;
}

template <typename T>
MutantStack<T>::~MutantStack() {};
