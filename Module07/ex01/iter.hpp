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

// Crea un array dinámico de tres enteros con comprobación de índices.
// CheckedArray<int> valores(3);
// valores[0] = 42;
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

// Incrementa cada elemento de un array local cuyo tamaño conoce iter.
// int valores[] = {1, 2, 3};
// iter(valores, 3, increment<int>);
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

// Imprime los elementos de un array dinámico accesible por un puntero.
// Quien llama a iter indica cuántos elementos hay disponibles.
// int *valores = new int[3]();
// iter(valores, 3, print<int>);
// delete[] valores;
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

// Incrementa cada elemento de un CheckedArray modificable.
// CheckedArray<int> valores(3);
// iter(valores, valores.size(), increment<int>);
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

// Imprime cada elemento de un CheckedArray constante.
// const CheckedArray<int> valores(3);
// iter(valores, valores.size(), print<int>);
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
