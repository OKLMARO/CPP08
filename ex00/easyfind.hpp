/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oamairi <oamairi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 22:02:47 by oamairi           #+#    #+#             */
/*   Updated: 2026/07/05 22:36:03 by oamairi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <algorithm>

template <typename T>
typename T::pointer easyfind(T &ctn, int tf)
{
	typename T::iterator res = std::find(ctn.begin(), ctn.end(), tf);
	if (res == ctn.end())
		return NULL;
	return &(*res);
}
