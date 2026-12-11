/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ide-dieg <ide-dieg@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 16:24:29 by ide-dieg          #+#    #+#             */
/*   Updated: 2026/11/21 20:50:09 by ide-dieg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP

#include <cstddef>
#include <stdexcept>

template <typename T>
class CheckedArray
{
private:
    T *_data;
    const std::size_t _size;

    // Evita copias que provocarían un doble delete.
    CheckedArray(const CheckedArray &);
    CheckedArray &operator=(const CheckedArray &);

public:
    explicit CheckedArray(std::size_t size)
        : _data(new T[size]()), _size(size) {}

    ~CheckedArray() { delete[] _data; }

    std::size_t size() const { return _size; }

    T &operator[](std::size_t index)
    {
        if (index >= _size)
            throw std::out_of_range("Indice fuera del array");
        return _data[index];
    }

    const T &operator[](std::size_t index) const
    {
        if (index >= _size)
            throw std::out_of_range("Indice fuera del array");
        return _data[index];
    }
};

template <typename T, std::size_t N, typename F>
void iter(T (&array)[N], const std::size_t length, F func)
{
    if (length > N)
        return; // Evita acceder fuera del array
    if (func == 0)
        return;
    for (std::size_t i = 0; i < length; ++i)
        func(array[i]);
}

template <typename T, typename F>
void iter(T *const &array, const std::size_t length, F func)
{
    // Un puntero no conserva la capacidad: length debe ser valido.
    // La referencia evita la ambiguedad con la sobrecarga para arrays.
    if (array == 0 || func == 0)
        return;
    for (std::size_t i = 0; i < length; ++i)
        func(array[i]);
}

template <typename T, typename F>
void iter(CheckedArray<T> &array, const std::size_t length, F func)
{
    if (length > array.size())
        return; // Evita acceder fuera del array
    if (func == 0)
        return;
    for (std::size_t i = 0; i < length; ++i)
        func(array[i]);
}

template <typename T, typename F>
void iter(const CheckedArray<T> &array, const std::size_t length, F func)
{
    if (length > array.size())
        return; // Evita acceder fuera del array
    if (func == 0)
        return;
    for (std::size_t i = 0; i < length; ++i)
        func(array[i]);
}

#endif
