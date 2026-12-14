/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ide-dieg <ide-dieg@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 23:08:44 by ide-dieg          #+#    #+#             */
/*   Updated: 2026/12/14 23:13:33 by ide-dieg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <vector>

template <typename T>
typename std::vector<T>::iterator easyfind(std::vector<T> &container, const T &value)
{
    return std::find(container.begin(), container.end(), value);
}

#endif