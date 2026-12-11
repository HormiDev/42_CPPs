/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ide-dieg <ide-dieg@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:23:59 by ide-dieg          #+#    #+#             */
/*   Updated: 2026/12/06 01:07:42 by ide-dieg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <cstddef>

template <typename T>
class Array
{
	private:
		T *_data;
		std::size_t _size;

	public:
		Array();
		Array(std::size_t size);
		Array(const Array &other);
		~Array();

		Array &operator=(const Array &other);
		T &operator[](std::size_t index);
		const T &operator[](std::size_t index) const;

		std::size_t size() const;
};



#endif